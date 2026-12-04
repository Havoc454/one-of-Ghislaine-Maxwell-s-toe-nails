/* 1455af520 | Ghidra decompilation */

bool FUN_1455af520(void)

{
  longlong unaff_GS_OFFSET;
  longlong in_stack_00000038;
  
  return (*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x7bc) &
          *(byte *)(in_stack_00000038 + 0x128) & 3) != 0;
}

