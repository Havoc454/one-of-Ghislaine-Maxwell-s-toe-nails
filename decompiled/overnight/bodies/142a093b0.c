/* 142a093b0 | Ghidra decompilation */

undefined4 FUN_142a093b0(longlong *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(byte *)(*param_1 + 0xcc) & 1) == 0) {
    uVar1 = 6;
  }
  if (*(int *)(*param_1 + 0xc0) == 0) {
    uVar1 = 6;
  }
  return uVar1;
}

