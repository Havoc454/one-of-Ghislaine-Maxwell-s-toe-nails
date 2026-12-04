/* 1432ba120 | Ghidra decompilation */

undefined8 FUN_1432ba120(void)

{
  ulonglong uVar1;
  longlong in_stack_00000038;
  
  if (*(char *)(in_stack_00000038 + 0x138) == '\x19') {
    uVar1 = CONCAT71((int7)((ulonglong)in_stack_00000038 >> 8),
                     *(undefined1 *)(in_stack_00000038 + 0x6c4)) & 0xffffffffffffff40;
    return CONCAT71((int7)(uVar1 >> 8),(byte)uVar1 >> 6);
  }
  return 0;
}

