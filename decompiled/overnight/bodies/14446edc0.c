/* 14446edc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14139b230(int *param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  
  if (*param_1 != 0) {
    FUN_140644b10(auStack_38,param_1[1]);
    iVar2 = *param_1;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
    piVar1 = (int *)(*plVar3 + 0x1458);
    lVar6 = *(longlong *)((longlong)*piVar1 * 8 + 0x14abc3c38) + 0x88;
    AcquireRecursiveGameLock(lVar6);
    if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      lVar5 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1470);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
      }
    }
    else {
      lVar5 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1470);
    }
    FUN_140c18c80(lVar5 + 0x1588,iVar2,
                  *(byte *)(*(longlong *)((longlong)*piVar1 * 8 + 0x14abc3c38) + 0x81) & 1);
    FUN_144d9dab0(lVar6);
    *param_1 = 0;
    FUN_140019da0(param_1[2],&uStack_3c);
    uVar4 = FUN_144f61f30(uStack_3c);
    FUN_14139b390(uVar4,param_1);
    param_1[2] = 0;
    FUN_140644920(auStack_38);
  }
  return;
}

