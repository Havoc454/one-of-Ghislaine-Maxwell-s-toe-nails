/* 1403357d0 | Ghidra decompilation */

void thunk_FUN_1403357e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uStack_38 = *(undefined8 *)(lVar1 + 0x18);
  uStack_30 = 0;
  uStack_2c = 0;
  uVar2 = FUN_140335880(&uStack_38,*(undefined1 *)(lVar1 + 0x1c));
  uVar3 = FUN_1403358c0(lVar1,*(undefined8 *)(param_1 + 0x290));
  FUN_1451f1860(param_1,param_2,uVar3,uVar2);
  FUN_140335cf0(param_1,param_2,uVar3,uVar2);
  FUN_140335de0(param_1,param_2,uVar3,uVar2);
  if ((uVar3 >> 0xe & 1) != 0) {
    FUN_143abfa90(param_1,param_2);
  }
  uStack_2c = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      FUN_1451f1770(param_1,(ulonglong)uStack_2c * 0xc0 + *(longlong *)(param_1 + 0x18),&uStack_2c,
                    uVar2,0,0);
      uStack_2c = uStack_2c + 1;
    } while (uStack_2c < *(uint *)(param_1 + 0x14));
  }
  if (((*(longlong **)(param_1 + 0xb8) != (longlong *)0x0) &&
      (lVar1 = **(longlong **)(param_1 + 0xb8), lVar1 != 0)) &&
     (uStack_30 = 0, *(int *)(lVar1 + 0x14) != 0)) {
    do {
      FUN_1451f1770(param_1,(ulonglong)uStack_30 * 0xc0 + *(longlong *)(lVar1 + 0x18),&uStack_30,
                    uVar2,0,lVar1 + 0x10);
      uStack_30 = uStack_30 + 1;
    } while (uStack_30 < *(uint *)(lVar1 + 0x14));
  }
  return;
}

