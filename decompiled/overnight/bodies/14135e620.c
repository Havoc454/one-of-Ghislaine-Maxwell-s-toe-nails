/* 14135e620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14135e620(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong unaff_GS_OFFSET;
  longlong lStack_20;
  undefined1 auStack_18 [8];
  
  plVar1 = *(longlong **)*param_1;
  if ((plVar1 != (longlong *)0x0) && ((*(byte *)(*plVar1 + 0x6c) & 0x80) != 0)) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    cVar3 = FUN_14135e6f0(*(longlong *)(lVar2 + 0x1470) + 0x1900,plVar1,auStack_18,&lStack_20);
    if (cVar3 != '\0') {
      LOCK();
      *(int *)(lStack_20 + 0x340) = *(int *)(lStack_20 + 0x340) + -1;
      UNLOCK();
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      FUN_14135e810(*(longlong *)(lVar2 + 0x1470) + 0x1900,plVar1);
    }
  }
  return;
}

