/* 1409864c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_1409864d0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [16];
  longlong unaff_GS_OFFSET;
  
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               4) < iRam0000000149251670) &&
     (FUN_1455db8cc(0x149251670), iRam0000000149251670 == -1)) {
    lVar3 = FUN_145434fb0(0x399bb9c4);
    pauVar4 = (undefined1 (*) [16])0x14aad4060;
    if (lVar3 != 0) {
      pauVar4 = (undefined1 (*) [16])(lVar3 + 0x10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uRam0000000149251660 = *(undefined8 *)pauVar4[1];
    auRam0000000149251650 = *pauVar4;
    FUN_1455db934(0x149251670);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               4) < iRam00000001492516a0) &&
     (FUN_1455db8cc(0x1492516a0), iRam00000001492516a0 == -1)) {
    lVar3 = FUN_145434fb0(0xb9dec892);
    pauVar4 = (undefined1 (*) [16])0x14aad4060;
    if (lVar3 != 0) {
      pauVar4 = (undefined1 (*) [16])(lVar3 + 0x10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    uRam0000000149251690 = *(undefined8 *)pauVar4[1];
    auRam0000000149251680 = *pauVar4;
    FUN_1455db934(0x1492516a0);
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  if ((((plVar1 == (longlong *)0x0) ||
       (cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,0x149251650), cVar2 == '\0')) ||
      (cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,0x149251680), cVar2 == '\0')) ||
     (cVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,0x7f002c1f), cVar2 != '\0')) {
    return 2;
  }
  return 3;
}

