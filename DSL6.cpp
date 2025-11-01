#include <iostream>
using namespace std;

struct Node {
    string name;
    string prn;
    Node* next;
};

void addPresident(Node*& head, string name, string prn) {
    if (head != NULL) {
        cout << "President already exists!\n";
        return;
    }
    head = new Node{name, prn, NULL};
    cout << "President added successfully.\n";
}

void addSecretary(Node*& head, string name, string prn) {
    if (head == NULL) {
        cout << "Add President first!\n";
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = new Node{name, prn, NULL};
    cout << "Secretary added successfully.\n";
}

void addMember(Node*& head, string name, string prn) {
    if (head == NULL) {
        cout << "Add President first!\n";
        return;
    }
    Node* temp = head;
    while (temp->next && temp->next->next != NULL) temp = temp->next;
    Node* member = new Node{name, prn, temp->next};
    temp->next = member;
    cout << "Member added successfully.\n";
}

void deletePresident(Node*& head) {
    if (head == NULL) {
        cout << "No President to delete!\n";
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
    cout << "President deleted successfully.\n";
}

void deleteSecretary(Node*& head) {
    if (head == NULL || head->next == NULL) {
        cout << "No Secretary to delete!\n";
        return;
    }
    Node* temp = head;
    while (temp->next->next != NULL) temp = temp->next;
    delete temp->next;
    temp->next = NULL;
    cout << "Secretary deleted successfully.\n";
}

void deleteMember(Node*& head, string prn) {
    if (head == NULL) {
        cout << "Club is empty!\n";
        return;
    }
    Node* temp = head;
    while (temp->next && temp->next->prn != prn) {
        temp = temp->next;
    }
    if (temp->next && temp->next->prn == prn) {
        Node* del = temp->next;
        temp->next = del->next;
        delete del;
        cout << "Member deleted successfully.\n";
    } else {
        cout << "Member not found!\n";
    }
}

void display(Node* head) {
    if (head == NULL) {
        cout << "Club is empty!\n";
        return;
    }
    cout << "\nClub Members:\n--------------------------------\n";
    Node* temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (pos == 1)
            cout << pos << ". (President) " << temp->name << " (" << temp->prn << ")\n";
        else if (temp->next == NULL)
            cout << pos << ". (Secretary) " << temp->name << " (" << temp->prn << ")\n";
        else
            cout << pos << ". (Member) " << temp->name << " (" << temp->prn << ")\n";
        temp = temp->next;
        pos++;
    }
    cout << "--------------------------------\n";
}

int count(Node* head) {
    int cnt = 0;
    Node* temp = head;
    while (temp != NULL) {
        cnt++;
        temp = temp->next;
    }
    return cnt;
}

Node* concatenate(Node* head1, Node* head2) {
    if (head1 == NULL) return head2;
    Node* temp = head1;
    while (temp->next != NULL) temp = temp->next;
    temp->next = head2;
    return head1;
}

int main() {
    Node* divA = NULL;
    Node* divB = NULL;

    int choice, divChoice;
    string name, prn;

    do {
        cout << "\n===== Pinnacle Club Menu =====\n";
        cout << "1. Add President\n";
        cout << "2. Add Secretary\n";
        cout << "3. Add Member\n";
        cout << "4. Delete President\n";
        cout << "5. Delete Secretary\n";
        cout << "6. Delete Member\n";
        cout << "7. Display Members\n";
        cout << "8. Count Members\n";
        cout << "9. Concatenate Div A & B\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break; 

        if (choice >= 1 && choice <= 8) {
            cout << "Select Division (1 = A, 2 = B): ";
            cin >> divChoice;
        }

        Node*& head = (divChoice == 1 ? divA : divB);

        switch (choice) {
            case 1:
                cout << "Enter President Name: ";
                cin >> name;
                cout << "Enter PRN: ";
                cin >> prn;
                addPresident(head, name, prn);
                break;

            case 2:
                cout << "Enter Secretary Name: ";
                cin >> name;
                cout << "Enter PRN: ";
                cin >> prn;
                addSecretary(head, name, prn);
                break;

            case 3:
                cout << "Enter Member Name: ";
                cin >> name;
                cout << "Enter PRN: ";
                cin >> prn;
                addMember(head, name, prn);
                break;

            case 4:
                deletePresident(head);
                break;

            case 5:
                deleteSecretary(head);
                break;

            case 6:
                cout << "Enter PRN of Member to delete: ";
                cin >> prn;
                deleteMember(head, prn);
                break;

            case 7:
                display(head);
                break;

            case 8:
                cout << "Total Members = " << count(head) << endl;
                break;

            case 9: {
                Node* combined = concatenate(divA, divB);
                cout << "After concatenation of Div A & B:\n";
                display(combined);
                cout << "Total Members = " << count(combined) << endl;
                break;
            }

            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
