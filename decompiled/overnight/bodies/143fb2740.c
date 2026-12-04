/* 143fb2740 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142bdb9bc) */
/* WARNING: Removing unreachable block (ram,0x000142bdb9c9) */
/* WARNING: Removing unreachable block (ram,0x000142bdb9e2) */
/* WARNING: Removing unreachable block (ram,0x000142bdb9eb) */
/* WARNING: Removing unreachable block (ram,0x000142bdb9f8) */
/* WARNING: Removing unreachable block (ram,0x000142bdba05) */
/* WARNING: Removing unreachable block (ram,0x000142bdba0f) */
/* WARNING: Removing unreachable block (ram,0x000142bdba17) */
/* WARNING: Removing unreachable block (ram,0x000142bdba35) */
/* WARNING: Removing unreachable block (ram,0x000142bdba40) */
/* WARNING: Removing unreachable block (ram,0x000142bdba45) */
/* WARNING: Removing unreachable block (ram,0x000142bdba59) */
/* WARNING: Removing unreachable block (ram,0x000142bdba5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143fb2740(void)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong unaff_R12;
  longlong lStack_48;
  
  lVar4 = _DAT_149975a40 + 0x2058;
  lVar3 = FUN_1455b5f60(lVar4);
  if (lVar3 != 0) {
    do {
      cVar2 = *(char *)(lVar3 + 0xf4);
      if (cVar2 == '\x01') {
        QueryPerformanceCounter(&lStack_48);
        unaff_R12 = lStack_48;
      }
      if ((*(byte *)(lVar3 + 0x10d) & 2) != 0) {
        FUN_1400f1480(lVar3);
      }
      plVar1 = (longlong *)(lVar3 + 0xe8);
      FUN_144eb7710(plVar1);
      *(undefined1 *)(lVar3 + 0x1c7) = 0;
      lVar3 = FUN_1455b5f60(lVar4);
      if (cVar2 != '\0') {
        QueryPerformanceCounter(&lStack_48);
        LOCK();
        *plVar1 = *plVar1 + (lStack_48 - unaff_R12);
        UNLOCK();
      }
    } while (lVar3 != 0);
  }
  return;
}

