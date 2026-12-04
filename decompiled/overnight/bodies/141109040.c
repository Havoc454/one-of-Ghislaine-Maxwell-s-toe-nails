/* 141109040 | Ghidra decompilation */

undefined8 * thunk_FUN_141109050(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)FUN_1411090c0(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar2 != (undefined8 *)0x0) {
    InitObject_VTable_146677800_1411090d0(puVar2,lVar1);
    *puVar2 = &UNK_146677800;
  }
  FUN_144ff2000(puVar2,param_2[1]);
  FUN_141109210(param_1,puVar2,param_2);
  return puVar2;
}

