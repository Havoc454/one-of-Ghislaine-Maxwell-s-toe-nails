/* 143c8e000 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c8e000(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined1 uStack_59;
  ulonglong uStack_58;
  ulonglong *puStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  
  if (param_1 == 0) {
    return;
  }
  uVar6 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0;
  uVar7 = *(undefined4 *)(uVar6 + 0x9c);
  pcStack_40 = (code *)&UNK_1417ae32f;
  lVar5 = FUN_144e63d10(uVar7);
  if (lVar5 != 0) {
    pcStack_40 = (code *)&UNK_1417ae33e;
    FUN_1411b3c40(lVar5,1);
    uVar7 = *(undefined4 *)(uVar6 + 0x9c);
  }
  pcStack_40 = (code *)&UNK_1417ae34b;
  lVar5 = FUN_144f3aef0(uVar7);
  if (lVar5 != 0) {
    pcStack_40 = (code *)&UNK_1417ae377;
    FUN_145478af0(lVar5 + 0x10,0x54,_DAT_14abbef40);
  }
  if (*(char *)(param_1 + 0x40) != '\x01') {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0;
  uVar7 = *(undefined4 *)(uVar6 + 0x9c);
  lVar5 = FUN_144e59150(uVar7);
  if ((*(byte *)(lVar5 + 0x2b) & 2) != 0 && (~*(byte *)(lVar5 + 0x2b) & 1) == 0) {
    lVar5 = FUN_144e371c0(uVar7);
    if (lVar5 != 0) {
      LOCK();
      *(undefined1 *)(lVar5 + 0x62) = 1;
      UNLOCK();
    }
  }
  lVar5 = param_1 + 0x1fd0;
  cVar3 = FUN_145126e40(lVar5);
  if (cVar3 != '\0') {
    FUN_140a00ca0(lVar5);
    FUN_140bd3520(lVar5);
    FUN_140a00d80(lVar5,1);
  }
  cVar3 = FUN_144f87230(lVar5);
  if (cVar3 != '\0') {
    FUN_140fc8c50(lVar5);
    FUN_140437dc0(lVar5);
  }
  uVar7 = *(undefined4 *)(uVar6 + 0x9c);
  cVar3 = FUN_144f29f90(uVar7);
  if (cVar3 != '\0') {
    puStack_50 = &uStack_58;
    pcStack_48 = FUN_143c8dfe0;
    pcStack_40 = FUN_1401167b0;
    pcStack_38 = NoOp_140004380;
    uStack_58 = uVar6;
    FUN_1402e5b80(4);
    uVar7 = *(undefined4 *)(uVar6 + 0x9c);
  }
  lVar5 = FUN_144e6ea40(uVar7);
  if (lVar5 != 0) {
    uVar4 = AddressAt_40_144e6e9f0(lVar5);
    uStack_59 = 0xff;
    FUN_14128a220(uVar4,0x33b47841,&UNK_143c8dfc0,param_1,&uStack_59);
  }
  FUN_141cd3af0(param_1,uVar1,uVar2,0);
  FUN_14077c610(param_1 + 0x10,0);
  FUN_1411f9220(param_1 + 0x10,uVar2);
  FUN_1409c7490(param_1,uVar2);
  return;
}

