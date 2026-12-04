/* 14049f8b0 | Ghidra decompilation */

ulonglong FUN_14049f8b0(longlong param_1)

{
  int *piVar1;
  ulonglong uVar2;
  
  if ((*(uint *)(*(longlong *)(param_1 + 0x20) + 0x404) >> 0x19 & 1) == 0) {
    piVar1 = (int *)FUN_14049f900(*(undefined4 *)(param_1 + 0x9c));
    uVar2 = (ulonglong)(byte)((*piVar1 == 0) + 1);
  }
  else {
    uVar2 = CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),1);
  }
  return uVar2;
}

