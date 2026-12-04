/* 144c56850 | Ghidra decompilation */

void FUN_144c56850(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uStack_34;
  longlong lStack_30;
  undefined8 uStack_28;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *(uint *)(lVar1 + 0xa4) = *(uint *)(lVar1 + 0xa4) & 0xfffffff5 | 2;
    return;
  }
  *(uint *)(lVar1 + 0xa4) = *(uint *)(lVar1 + 0xa4) & 0xfffffff5 | 8;
  *(byte *)(lVar1 + 0xa0) = *(byte *)(lVar1 + 0xa0) & 0xfb;
  FUN_141c871e0(lVar1 + 0x98);
  lVar2 = *(longlong *)(lVar1 + 8);
  if (0 < *(int *)(lVar2 + 0x3c)) {
    FUN_1433c16a0(param_2,(float)*(int *)(lVar2 + 0x3c) * 0.001,1,0);
    lVar2 = *(longlong *)(lVar1 + 8);
  }
  if (0.0 <= *(float *)(lVar2 + 0x44)) {
    *(float *)(param_2 + 0xac8) = *(float *)(lVar2 + 0x44);
  }
  *(undefined8 *)(param_2 + 0x9b8) = *(undefined8 *)(lVar1 + 0xc0);
  FUN_1403805c0(lVar1 + 0x50,&uStack_34);
  FUN_1453588a0(*(undefined8 *)(lVar1 + 0x48),&lStack_30);
  FUN_1454f86a0(&uStack_28,*(undefined4 *)(lStack_30 + 0x60),0);
  FUN_141c87180(param_2,uStack_28,uStack_34);
  if (((*(byte *)(lVar1 + 0xa4) & 1) != 0) && ((*(ulonglong *)(param_2 + 0x598) >> 0x38 & 1) == 0))
  {
    *(ulonglong *)(param_2 + 0x598) = *(ulonglong *)(param_2 + 0x598) | 0x100000000000000;
  }
  *(byte *)(param_2 + 0xc5) = *(byte *)(param_2 + 0xc5) | 8;
  *(uint *)(lVar1 + 0xa0) = (*(uint *)(lVar1 + 0xa0) & 0xffffffee) + 1;
  return;
}

