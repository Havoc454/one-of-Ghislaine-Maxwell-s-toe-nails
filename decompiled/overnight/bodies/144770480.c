/* 144770480 | Ghidra decompilation */

undefined8 * thunk_FUN_1447864d0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong alStack_50 [3];
  
  lVar2 = *param_2;
  puVar4 = (undefined8 *)FUN_1447865b0(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar4 != (undefined8 *)0x0) {
    InitObject_VTable_146678280_1448b56b0(puVar4,lVar2);
    *puVar4 = &UNK_146678280;
  }
  FUN_144ff2000(puVar4,param_2[1]);
  alStack_50[0] = param_1 + 0x14;
  lVar2 = param_2[0x11];
  lVar3 = param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar5 = FUN_1447865c0(uVar1,lVar2,alStack_50);
  FUN_144786640(uVar1,lVar2,lVar3,alStack_50);
  FUN_1447866b0(*(undefined4 *)(param_1 + 8),lVar2,alStack_50);
  FUN_1448b59d0(puVar4,uVar5);
  uVar5 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar4,uVar5,1);
  return puVar4;
}

