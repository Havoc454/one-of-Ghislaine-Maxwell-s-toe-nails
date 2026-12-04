/* 142844d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142844d40(int param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  
  lVar2 = _DAT_1478b0768;
  if (_DAT_1478b0768 == 0 || param_1 != 7) {
    return;
  }
  FUN_141bd72c0();
  FUN_141bd72c0(lVar2 + 0x18);
  FUN_141bd72c0(lVar2 + 0x30);
  FUN_141bd72c0(lVar2 + 0x48);
  FUN_141bd72c0(lVar2 + 0x60);
  FUN_141bd72c0(lVar2 + 0x78);
  uVar1 = *(uint *)(lVar2 + 0x98);
  iVar5 = *(int *)(lVar2 + 0xa0);
  if (iVar5 != 0 && (ulonglong)uVar1 != 0) {
    uVar6 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + 0x90);
      lVar4 = *(longlong *)(lVar3 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar3 = *(longlong *)(lVar4 + 8);
          FreeGameMemory(lVar4,0x10);
          iVar5 = iVar5 + -1;
          lVar4 = lVar3;
        } while (lVar3 != 0);
        lVar3 = *(longlong *)(lVar2 + 0x90);
      }
      *(undefined8 *)(lVar3 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while ((uVar6 < uVar1) && (iVar5 != 0));
  }
  *(undefined4 *)(lVar2 + 0xa0) = 0;
  return;
}

