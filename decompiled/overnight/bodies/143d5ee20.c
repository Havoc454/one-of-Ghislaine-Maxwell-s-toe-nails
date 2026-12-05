/* 143d5ee20 | Ghidra decompilation */

bool FUN_143d5ee20(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uStack_30;
  int aiStack_28 [2];
  int aiStack_20 [2];
  
  uVar1 = JumpTo_144dd3120_14506c3d0(*(undefined4 *)(param_2 + 0x9c));
  lVar2 = FUN_144550860(uVar1);
  if (lVar2 != 0) {
    lVar3 = FUN_144da31b0(lVar2 + 0xa0);
    if (lVar3 != 0) {
      return true;
    }
    uVar4 = (ulonglong)uRam000000014ab4344c;
    FUN_145213ee0(lVar2 + 0x98,&uStack_30);
    if ((int)uStack_30 - 1U < 0xfffffffd) {
      uStack_30 = uVar4 | 0xffffffff00000000;
      FUN_145213ee0(&uStack_30,aiStack_20);
      FUN_145213ee0(lVar2 + 0x98,aiStack_28);
      return aiStack_20[0] != aiStack_28[0];
    }
  }
  return false;
}

