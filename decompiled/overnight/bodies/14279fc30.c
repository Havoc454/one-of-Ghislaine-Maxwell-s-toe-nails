/* 14279fc30 | Ghidra decompilation */

bool thunk_FUN_140731640(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_140731700(0x147895890);
  if (uVar1 != 0) {
    Import_memmove_145f40570
              (lRam00000001478958c8,lRam00000001478958c8 + (ulonglong)uVar1 * 0x18,
               ((ulonglong)uRam00000001478958c4 - (ulonglong)uVar1) * 0x18);
    uRam00000001478958c4 = uRam00000001478958c4 - uVar1;
  }
  uVar1 = 0;
  FUN_1453a8370(0x147895710,0);
  iVar2 = FUN_140731700(0x147895710);
  if (iVar2 != 0) {
    do {
      FUN_1452e6d40(0x1478a3410,uVar1 & 0xff00 | 0x10001,7);
      uVar1 = uVar1 + 0x100;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  LOCK();
  iRam00000001478a34b0 = iRam00000001478a34b0 + iRam00000001478a34b4;
  bVar3 = iRam00000001478a34b0 == 0;
  UNLOCK();
  if (bVar3) {
    if (pcRam00000001478a3488 != (code *)0x0) {
      (*pcRam00000001478a3488)(0x1478a3460);
    }
    FUN_144ebb220(0x1478a3410);
  }
  else {
    uRam00000001478a34c9 = 1;
  }
  return bVar3;
}

