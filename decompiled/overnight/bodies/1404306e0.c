/* 1404306e0 | Ghidra decompilation */

longlong thunk_FUN_1404306f0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar1 = *param_2;
  lVar2 = FUN_144ff24b0(*(undefined8 *)(lVar1 + 0xa0));
  if (lVar2 != 0) {
    InitObject_VTable_1466768c0_144ff2590(lVar2,lVar1);
  }
  FUN_144ff2000(lVar2,param_2[1]);
  FUN_1404307d0(lVar2,param_2[1],param_2[4],param_1,param_2[6],
                *(undefined4 *)((longlong)param_2 + 0x2c));
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
  }
  else if (*(int *)(param_1 + 0x38) == 2) {
    lVar1 = param_2[0x11];
    uStack_2c = 6;
    FUN_140b245f0(lVar1,*(undefined4 *)(param_1 + 0x3c),&uStack_2c);
    uVar3 = uStack_2c;
    uStack_30 = 0x3f800000;
    FUN_145146ab0(lVar1,*(undefined4 *)(param_1 + 0x44),&uStack_30);
    uVar4 = uStack_30;
  }
  else {
    uVar3 = 0;
    uVar4 = 0;
  }
  FUN_144ff24c0(lVar2,uVar3,uVar4);
  return lVar2;
}

