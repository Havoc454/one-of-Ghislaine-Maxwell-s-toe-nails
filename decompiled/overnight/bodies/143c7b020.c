/* 143c7b020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c7b020(longlong *param_1,longlong param_2)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  undefined1 auStack_1e8 [56];
  uint uStack_1b0;
  undefined4 uStack_15c;
  longlong lStack_110;
  short sStack_106;
  GameString16 GStack_c8;
  undefined4 uStack_b8;
  
  if (param_2 == 0) {
    return;
  }
  lVar3 = *param_1;
  cVar4 = FUN_142d50ef0();
  if (cVar4 != '\0') {
    FUN_1407d1e30(auStack_1e8);
    bVar1 = *(byte *)(lVar3 + 0x30);
    plVar2 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
    uVar5 = (uint)((ulonglong)(lVar3 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
    uStack_1b0 = (bVar1 & 0x1f) << 0x11 | uVar5 |
                 (*(uint *)(plVar2[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5;
    _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
    uStack_b8 = 0x85e6d523;
    if (((uint)_DAT_146df5b88 & 0x7fff) < 0x3fff) {
      uStack_b8 = 0x89158b74;
    }
    uStack_15c = 1;
    FUN_141774370(param_2,auStack_1e8,0);
    ReleaseGameString(&GStack_c8);
    if ((sStack_106 != 0) && (lStack_110 != 0)) {
      FreeGameMemory();
    }
  }
  return;
}

