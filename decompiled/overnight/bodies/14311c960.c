/* 14311c960 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14311c960(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (*(int *)(lVar2 + 0x164) != 0) {
    FUN_14154ded0();
  }
  if (*(longlong *)(lVar2 + 0x140) != 0) {
    FUN_1410f65f0(lVar2 + 0x140,lVar2 + 0x148);
  }
  uVar1 = *(uint *)(lVar2 + 0x14);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar2 + 0x3c + lVar3) = 6;
      *(undefined8 *)(lVar2 + 0x1c + lVar3) = 6;
      lVar3 = lVar3 + 0x44;
    } while ((ulonglong)uVar1 * 0x44 != lVar3);
  }
  *(undefined4 *)(lVar2 + 0x14) = 0;
  *(undefined8 *)(lVar2 + 0x128) = 0;
  FUN_140b21980(lVar2 + 0x130);
  *(undefined8 *)(lVar2 + 0x140) = 0;
  *(undefined8 *)(lVar2 + 0x148) = 0x4000003fffff;
  *(undefined8 *)(lVar2 + 0x150) = 0xffffffffffffffff;
  *(undefined4 *)(lVar2 + 0x158) = 0;
  *(undefined4 *)(lVar2 + 0x160) = _DAT_14abbef40;
  *(undefined8 *)(lVar2 + 0x164) = 0;
  *(undefined1 *)(lVar2 + 0x16c) = 5;
  return;
}

