/* 1446b8010 | Ghidra decompilation */

void FUN_1446b8010(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (*(char *)(lVar1 + 0x44) != '\0') {
    uVar5 = 0;
    do {
      lVar3 = FUN_144fcae50((ulonglong)(uVar5 * 0x120) + *(longlong *)(lVar1 + 0x48));
      if (lVar3 == lVar2) {
        FUN_145978110(lVar1,uVar5);
        uVar5 = (uint)(byte)((char)uVar5 - 1);
      }
      bVar4 = (char)uVar5 + 1;
      uVar5 = (uint)bVar4;
    } while (bVar4 < *(byte *)(lVar1 + 0x44));
  }
  return;
}

