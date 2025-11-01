#include <iostream>
#include <string>
using namespace std;

#define MAX 100  


class Stack {
private:
    string arr[MAX];
    int top;

public:
    Stack() { top = -1; }

    bool isEmpty() { return (top == -1); }
    bool isFull() { return (top == MAX - 1); }

    void push(string op) {
        if (isFull()) {
            cout << "Stack Overflow! \n";
            return;
        }
        arr[++top] = op;
    }

    string pop() {
        if (isEmpty()) {
            return "";
        }
        return arr[top--];
    }

    string peek() {
        if (isEmpty()) return "";
        return arr[top];
    }

    void clear() { top = -1; }
};

class UndoRedo {
private:
    Stack undoStack;
    Stack redoStack;
    string text;

public:
    UndoRedo() { text = ""; }

    void addOperation(string op) {
        undoStack.push(op);    
        redoStack.clear();     

    
        if (op.substr(0, 6) == "TYPE: ") {
            text += op.substr(6);
        } else if (op.substr(0, 7) == "DELETE:") {
            int count = stoi(op.substr(7));
            if (count <= text.size())
                text.erase(text.size() - count, count);
        }
    }

    void undo() {
        string lastOp = undoStack.pop();
        if (lastOp == "") {
            cout << "Nothing to undo!\n";
            return;
        }
        redoStack.push(lastOp);

        
        if (lastOp.substr(0, 6) == "TYPE: ") {
            int len = lastOp.substr(6).size();
            text.erase(text.size() - len, len);
        } else if (lastOp.substr(0, 7) == "DELETE:") {
            cout << "Undoing delete not supported without storing deleted text.\n";
        }
    }

    void redo() {
        string op = redoStack.pop();
        if (op == "") {
            cout << "Nothing to redo!\n";
            return;
        }
        undoStack.push(op);

        if (op.substr(0, 6) == "TYPE: ") {
            text += op.substr(6);
        } else if (op.substr(0, 7) == "DELETE:") {
            int count = stoi(op.substr(7));
            if (count <= text.size())
                text.erase(text.size() - count, count);
        }
    }

    void showText() {
        cout << "Current Text: \"" << text << "\"\n";
    }
};

   
int main() {
    UndoRedo editor;
    int choice;
    string input;

    do {
        cout << "\n--- Text Editor ---\n";
        cout << "1. Type text\n";
        cout << "2. Delete characters\n";
        cout << "3. Undo\n";
        cout << "4. Redo\n";
        cout << "5. Show text\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter text to type: ";
            cin.ignore();
            getline(cin, input);
            editor.addOperation("TYPE: " + input);
            break;

        case 2:
            int n;
            cout << "Enter number of characters to delete: ";
            cin >> n;
            editor.addOperation("DELETE:" + to_string(n));
            break;

        case 3:
            editor.undo();
            break;

        case 4:
            editor.redo();
            break;

        case 5:
            editor.showText();
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
