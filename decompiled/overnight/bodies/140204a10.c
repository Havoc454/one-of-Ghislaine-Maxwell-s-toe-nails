/* 140204a10 | Ghidra decompilation */

longlong thunk_FUN_140204a20(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *param_2;
  lVar2 = FUN_140204ab0(*(undefined8 *)(lVar1 + 0xa0));
  if (lVar2 != 0) {
    InitObject_VTable_146676580_140204ac0(lVar2,lVar1);
  }
  FUN_144ff2000(lVar2,param_2[1]);
  uVar3 = FUN_1450cc250(param_2,*(undefined4 *)(param_1 + 8),param_1 + 0x10);
  FUN_140204b70(lVar2,uVar3);
  uVar3 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(lVar2,uVar3,1);
  return lVar2;
}

