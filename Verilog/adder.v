// 4-bit adder: sum + carry-out using Verilog arithmetic
module adder4 (
    input  wire [3:0] a,
    input  wire [3:0] b,
    input  wire       cin,
    output wire [3:0] sum,
    output wire       cout
);
    // concatenation handles carry-out automatically
    assign {cout, sum} = a + b + cin;
endmodule
