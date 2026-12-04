/* 14013e160 | Ghidra decompilation */

char FUN_14013e160(longlong param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_144dc1e60(*(undefined4 *)(param_1 + 0x9c));
  return (*piVar1 == 0 && piVar1[1] == 0) + '\x01';
}

