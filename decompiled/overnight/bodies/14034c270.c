/* 14034c270 | Ghidra decompilation */

undefined8 * thunk_FUN_14034c280(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uStack_30;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)FUN_14034c340(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar2 != (undefined8 *)0x0) {
    InitObject_VTable_14668bde0_14034c380(puVar2,lVar1);
    *puVar2 = &UNK_146678b10;
  }
  FUN_144ff2000(puVar2,param_2[1]);
  if ((*(uint *)(param_1 + 0x10) & 3) == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    uStack_30 = 0;
    FUN_14034c350(param_2[0x11],uVar4,&uStack_30);
    FUN_144ea3ef0(puVar2,uStack_30);
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(puVar2 + 0x13) = uVar4;
  uVar3 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar2,uVar3,1);
  return puVar2;
}

