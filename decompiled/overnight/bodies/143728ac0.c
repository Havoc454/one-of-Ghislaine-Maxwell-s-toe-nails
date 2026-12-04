/* 143728ac0 | Ghidra decompilation */

undefined8 FUN_143728ac0(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_2 + 0x58) == *(int *)(*param_1 + 0xc)) {
    uVar1 = *(undefined8 *)(param_2 + 0xf8);
  }
  if (*(int *)(*param_1 + 0xc) == 0) {
    uVar1 = *(undefined8 *)(param_2 + 0xf8);
  }
  *(undefined8 *)param_1[1] = uVar1;
  return CONCAT71((int7)((ulonglong)param_1[1] >> 8),*(longlong *)param_1[1] == 0);
}

