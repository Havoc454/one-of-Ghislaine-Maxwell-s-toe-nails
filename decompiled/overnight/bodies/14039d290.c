/* 14039d290 | Ghidra decompilation */

undefined8 * thunk_FUN_14039d2a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  
  lVar1 = *param_2;
  puVar3 = (undefined8 *)FUN_14039d340(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar3 != (undefined8 *)0x0) {
    InitObject_VTable_146677730_14039d360(puVar3,lVar1);
    *puVar3 = &UNK_146677730;
  }
  FUN_144ff2000(puVar3,param_2[1]);
  FUN_14039d390(param_1,puVar3,param_2);
  uVar2 = FUN_14039d350(*(undefined8 *)(param_1 + 8));
  FUN_1404b8850(puVar3,0);
  WriteU8_EC_1404b8830(puVar3,0);
  WriteU8_F0_1404b8840(puVar3,uVar2);
  FUN_1450e6760(puVar3,0);
  return puVar3;
}

