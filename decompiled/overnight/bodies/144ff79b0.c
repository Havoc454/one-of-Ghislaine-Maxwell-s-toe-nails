/* 144ff79b0 | Ghidra decompilation */

undefined8 FUN_144ff79b0(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  
  if ((*param_2 == 0) &&
     ((uint)*(byte *)(*(longlong *)(*(longlong *)(param_2 + 2) + 0x38) + 0xd2) ==
      (int)*(char *)param_1[1])) {
    param_1 = (undefined8 *)*param_1;
    *param_1 = param_2;
    uVar1 = CONCAT71((int7)((ulonglong)param_1 >> 8),1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

