/* 1425c5260 | Ghidra decompilation */

void FUN_1425c5260(void)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  char *pcVar4;
  
  puRam0000000147651330 = &UNK_1461fffc0;
  if (uRam00000001476514cc != 0) {
    uVar3 = 0;
    uVar2 = uRam00000001476514cc;
    do {
      lVar1 = *(longlong *)(lRam00000001476514d0 + uVar3 * 8);
      if (lVar1 != 0) {
        JumpTo_1425c5220_1425c5210(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar2 = uRam00000001476514cc;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (uRam00000001476514c0 != 0) {
    pcVar4 = (char *)0x1476513cd;
    uVar3 = 0;
    uVar2 = uRam00000001476514c0;
    do {
      if ((*pcVar4 == '\x01') && (lVar1 = *(longlong *)(pcVar4 + -0xd), lVar1 != 0)) {
        JumpTo_1425c5220_1425c5210(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar2 = uRam00000001476514c0;
      }
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 0x10;
    } while (uVar3 < uVar2);
  }
  uRam00000001476514cc = 0;
  if (lRam00000001476514d0 != 0) {
    FreeGameMemory();
  }
  uRam00000001476514c8 = 0;
  lRam00000001476514d0 = 0;
  return;
}

