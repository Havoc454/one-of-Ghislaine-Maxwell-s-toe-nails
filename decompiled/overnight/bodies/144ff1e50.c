/* 144ff1e50 | Ghidra decompilation */

undefined8 * thunk_FUN_144ff1f50(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)FUN_144ff1fe0(*(undefined8 *)(lVar1 + 0xa0));
  InitObject_VTable_14668bd40_144ff2060(puVar2,lVar1);
  *puVar2 = &UNK_146678560;
  *(undefined4 *)((longlong)puVar2 + 0x5c) = 1;
  FUN_144ff2000(puVar2,param_2[1]);
  JumpTo_144ea3120_144ff1fd0
            (puVar2,*(undefined8 *)(param_2[0xc] + (ulonglong)*(uint *)(param_1 + 8) * 8));
  *(undefined8 **)(param_2[0x127] + (longlong)*(int *)(param_1 + 8) * 8) = puVar2;
  return puVar2;
}

