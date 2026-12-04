/* 143371500 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143371500(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar3;
  ulonglong in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar4;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_26 [14];
  
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  if (_DAT_14a943760 == 0) {
    return;
  }
  if (lRam0000000149dd7f30 != 0) {
    uStack_30 = 0x4578a72d;
    uStack_2c = 1;
    FUN_1406b9a20();
    lRam0000000149dd7f30 = 0;
  }
  if (lRam0000000149dd7f38 != 0) {
    uStack_30 = 0x4578a73f;
    uStack_2c = 1;
    FUN_141b78860();
    lRam0000000149dd7f38 = 0;
  }
  if (lRam0000000149dd7f28 != 0) {
    uStack_30 = 0x4578a751;
    uStack_2c = 1;
    FUN_14529c130();
    lRam0000000149dd7f28 = 0;
  }
  uStack_30 = 0x4578a71d;
  uStack_2c = 1;
  uVar1 = FUN_14578a760();
  uStack_54 = 0x43000000;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_14501f4a0(auStack_26,0x2a,uVar1,uVar1,CONCAT44(uVar3,1),
                in_stack_ffffffffffffff80 & 0xffffffffffffff00,0xff,CONCAT44(uVar4,1),1);
  uStack_50 = 0;
  lVar2 = FUN_141647940(0x820052,&uStack_50,lRam0000000149dd7f28,auStack_26,&uStack_48,0,0x88,
                        &uStack_54);
  if (lVar2 != 0) {
    lRam0000000149dd7f38 = FUN_1416471a0(lVar2,lRam0000000149dd7f38);
  }
  uStack_48 = 2;
  uStack_40 = 0xf;
  uStack_38 = 0xfff;
  uStack_34 = 0;
  uStack_30 = 0x1430000;
  lRam0000000149dd7f28 = lVar2;
  lRam0000000149dd7f30 = FUN_141ce8b90(lVar2,&uStack_48,lRam0000000149dd7f30);
  return;
}

