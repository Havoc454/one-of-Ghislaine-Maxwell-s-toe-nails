/* 1404b6c80 | Ghidra decompilation */

undefined8 * thunk_FUN_1404b6c90(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)FUN_1401bc830(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar2 != (undefined8 *)0x0) {
    InitObject_VTable_146678bd0_1404b6e30(puVar2,lVar1);
    *puVar2 = &UNK_146678bd0;
  }
  FUN_144ff2000(puVar2,param_2[1]);
  *(undefined8 **)(puVar2[8] + 0x108) = puVar2;
  uVar3 = FUN_1401379f0(0x30);
  InitObject_VTable_146675980_1404b6d90(uVar3);
  FUN_1404b6d70(uVar3,param_2[1],0);
  FUN_144ea3190(uVar3,puVar2);
  uVar3 = FUN_1401379f0(0x38);
  InitObject_VTable_1466759b0_1404b6e00(uVar3,*(undefined4 *)(param_1 + 8));
  FUN_1404b6dc0(uVar3,param_2[1]);
  FUN_144ea3190(uVar3,puVar2);
  uVar3 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar2,uVar3,1);
  return puVar2;
}

