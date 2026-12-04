/* 142721b70 | Ghidra decompilation */

void FUN_142721b70(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar2 = lRam0000000149dd7de8;
  do {
    if (lVar2 == 0) {
      return;
    }
    lVar1 = *(longlong *)(lVar2 + 8);
    plVar4 = (longlong *)0x149dd7de8;
    lVar3 = lRam0000000149dd7de8;
    if (lRam0000000149dd7de8 != lVar2) {
      do {
        lVar5 = lVar3;
        if (lVar5 == 0) goto code_r0x000140093f93;
        lVar3 = *(longlong *)(lVar5 + 8);
      } while (*(longlong *)(lVar5 + 8) != lVar2);
      plVar4 = (longlong *)(lVar5 + 8);
    }
    *plVar4 = lVar1;
code_r0x000140093f93:
    FreeGameMemory(lVar2,0x10);
    lVar2 = lVar1;
  } while( true );
}

