/* 140690ae0 | Ghidra decompilation */

undefined8 * thunk_FUN_140690af0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  
  lVar2 = *param_2;
  puVar3 = (undefined8 *)FUN_144ff1fe0(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar3 != (undefined8 *)0x0) {
    InitObject_VTable_14668bd40_144ff2060(puVar3,lVar2);
    *puVar3 = &UNK_146678560;
  }
  FUN_144ff2000(puVar3,param_2[1]);
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar4 = *(int *)((longlong)param_2 + 0x8a4);
  if (iVar4 == (int)param_2[0x114]) {
    FUN_1447820c0(param_2 + 0x114,iVar4 + 8);
    iVar4 = *(int *)((longlong)param_2 + 0x8a4);
  }
  lVar2 = param_2[0x115];
  *(int *)((longlong)param_2 + 0x8a4) = iVar4 + 1;
  *(undefined8 **)(lVar2 + (longlong)iVar4 * 0x10) = puVar3;
  *(undefined4 *)(lVar2 + 8 + (longlong)iVar4 * 0x10) = uVar1;
  return puVar3;
}

