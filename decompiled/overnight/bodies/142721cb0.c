/* 142721cb0 | Ghidra decompilation */

void FUN_142721cb0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar2 = lRam000000014788f8c0;
  do {
    if (lVar2 == 0) {
      return;
    }
    lVar1 = *(longlong *)(lVar2 + 8);
    plVar4 = (longlong *)0x14788f8c0;
    lVar3 = lRam000000014788f8c0;
    if (lRam000000014788f8c0 != lVar2) {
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

