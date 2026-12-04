/* 1404406d0 | Ghidra decompilation */

undefined4 FUN_1404406d0(longlong param_1)

{
  int iVar1;
  
  iVar1 = (int)CONCAT71((int7)((ulonglong)param_1 >> 8),*(char *)(param_1 + 0xfa)) + -5;
  return CONCAT31((int3)((uint)iVar1 >> 8),
                  '\x02' - (*(char *)(param_1 + 0xfa) == '\x01' || (byte)iVar1 < 2));
}

