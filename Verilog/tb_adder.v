`timescale 1ns/1ps
module tb_adder;
    reg  [3:0] a;
    reg  [3:0] b;
    reg        cin;
    wire [3:0] sum;
    wire       cout;
    integer    i, j, k;
    integer    expected;

    adder4 uut(.a(a), .b(b), .cin(cin), .sum(sum), .cout(cout));

    initial begin
        $dumpfile("adder.vcd");
        $dumpvars(0, tb_adder);
        $display("Testing 4-bit adder (a b cin -> cout sum, expected)");
        for (i = 0; i < 16; i = i + 1) begin
            a = i;
            for (j = 0; j < 16; j = j + 1) begin
                b = j;
                for (k = 0; k < 2; k = k + 1) begin
                    cin = k;
                    #5; // wait for combinational settle
                    expected = a + b + cin; // integer
                    $display("a=%0d b=%0d cin=%b -> cout=%b sum=%0d (exp=%0d)", a, b, cin, cout, sum, expected);
                    if ({cout, sum} !== expected) begin
                        $display("ERROR: mismatch for a=%0d b=%0d cin=%b", a, b, cin);
                        $finish;
                    end
                end
            end
        end
        $display("ALL ADDER TESTS PASSED");
        #5;
        $finish;
    end
endmodule
