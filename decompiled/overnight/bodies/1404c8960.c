/* 1404c8960 | Ghidra decompilation */

undefined8 * thunk_FUN_1404c8970(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)FUN_14039d340(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar2 != (undefined8 *)0x0) {
    InitObject_VTable_1466774f0_1404c89e0(puVar2,lVar1);
    *puVar2 = &UNK_1466774f0;
  }
  FUN_144ff2000(puVar2,param_2[1]);
  FUN_14039d390(param_1,puVar2,param_2);
  return puVar2;
}

