#include <iostream>
#include <string>

using namespace std;

class InputBuffer {
    public:
        string buffer;
};

void print_prompt() {
    cout << "db > " << flush; 
}

void read_input(InputBuffer& input_buffer) {
    if (!getline(cin, input_buffer.buffer)) {
        cerr << "Error reading input\n";
        exit(EXIT_FAILURE);
    }
}

int main(int argc, char* argv[]) {
    InputBuffer* input_buffer = new InputBuffer();

    while (true) {
        print_prompt();
        read_input(*input_buffer);

        if (input_buffer->buffer == "exit") {
            exit(EXIT_SUCCESS);
        }
    }

    return 0;
}