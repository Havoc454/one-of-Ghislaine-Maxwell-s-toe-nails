/* 142b8ea90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142b8f0a0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  longlong lVar5;
  byte bVar6;
  bool bVar7;
  ushort uVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  lVar3 = *(longlong *)(param_1 + 0x10);
  if (lVar3 != 0) {
    bVar4 = (byte)((ushort)*(undefined2 *)(param_1 + 0x234) >> 8);
    bVar6 = (byte)*(undefined2 *)(param_1 + 0x234);
    if ((char)bVar6 < '\0' == (bool)(bVar4 & 1)) {
      lVar5 = FUN_140a88ac0(*(undefined4 *)(lVar3 + 0x9c),1);
      bVar7 = lVar5 == 0;
    }
    else {
      bVar7 = (bool)(bVar6 >> 7);
    }
    lVar5 = *(longlong *)(param_1 + 0x250);
    uVar8 = CONCAT11(bVar4,bVar7) ^ 1;
    if (lVar5 == 0) {
      uStack_48 = 0;
    }
    else {
      uStack_48 = FUN_140e14650(*(undefined8 *)(lVar5 + 0x10),*(undefined2 *)(lVar5 + 0x18));
    }
    uStack_28 = 0xffffffff00000000;
    uStack_20 = 0;
    auStack_34 = ZEXT812(0);
    uStack_38 = *(undefined4 *)(param_1 + 600);
    uStack_40 = *(undefined8 *)(param_1 + 0x240);
    FUN_1424ba400(lVar3,&uStack_48,uVar8);
    uVar1 = *(uint *)(param_1 + 0x290);
    if (uVar1 != 0x1ffff) {
      uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
      if ((((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
          ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
        FUN_142b8f1c0(lVar3,*_DAT_14abbe8c8 +
                            (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]),uVar8,0);
      }
    }
  }
  return;
}

