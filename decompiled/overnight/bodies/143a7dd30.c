/* 143a7dd30 | Ghidra decompilation */

undefined8 FUN_143a7dd30(undefined8 param_1,undefined8 param_2,longlong *param_3,float param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  
  lVar1 = *param_3;
  uVar2 = 1;
  uVar3 = *(int *)(lVar1 + 0x180) + 1;
  *(uint *)(lVar1 + 0x180) = uVar3;
  if ((uVar3 < 0x400) && (param_4 <= *(float *)(lVar1 + 0xe4))) {
    uVar2 = 0;
  }
  return uVar2;
}

