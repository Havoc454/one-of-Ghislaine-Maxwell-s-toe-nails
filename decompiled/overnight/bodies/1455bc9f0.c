/* 1455bc9f0 | Ghidra decompilation */

bool FUN_1455bc9f0(void)

{
  byte bVar1;
  byte in_R9B;
  longlong in_stack_00000038;
  
  if ((in_R9B & 0x20) == 0) {
    bVar1 = 0x20;
  }
  else {
    bVar1 = 0x10;
    if (((*(char *)(in_stack_00000038 + 0x138) == '\x06') ||
        (*(char *)(in_stack_00000038 + 0x138) == '\x1b')) &&
       ((*(byte *)(in_stack_00000038 + 0x2d0) & 4) != 0)) {
      return true;
    }
  }
  return (*(byte *)(in_stack_00000038 + 0x123) & bVar1) != 0;
}

