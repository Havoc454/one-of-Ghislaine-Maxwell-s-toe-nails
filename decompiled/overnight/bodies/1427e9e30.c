/* 1427e9e30 | Ghidra decompilation */

void FUN_1427e9e30(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  lVar2 = *(longlong *)(param_2 + 0xd8);
  FUN_1414f55e0(&uStack_38);
  cVar4 = (**(code **)(*(longlong *)(lVar2 + 0x18) + 0x10))(lVar2 + 0x18,&uStack_38);
  lVar3 = lRam0000000149e24da8;
  lVar5 = 0;
  if (cVar4 != '\0') {
    lVar5 = lVar2 + -8;
  }
  if (((*(longlong *)(lVar5 + 0x4b8) != 0) && (*(longlong *)(lVar5 + 0x4c0) != 0)) &&
     (lRam0000000149e24da8 != 0)) {
    uStack_38 = *(undefined8 *)(param_2 + 0xd8);
    uStack_30 = *(undefined8 *)(param_2 + 0xe0);
    if (*(longlong *)(param_2 + 0xe0) != 0) {
      LOCK();
      piVar1 = (int *)(*(longlong *)(param_2 + 0xe0) + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    FUN_1422f3700(lVar3,&uStack_38);
  }
  FUN_1427e9ef0(param_2 + 0x50);
  FUN_1427e95c0(param_2);
  return;
}

