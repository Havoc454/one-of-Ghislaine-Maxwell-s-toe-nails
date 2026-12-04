/* 1421b5d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1421b5d30(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (cRam00000001471273c1 != '\0') {
    return;
  }
  cRam00000001471273c1 = 1;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4
              ) < iRam00000001477af028) {
    FUN_1455db8cc(0x1477af028);
    if (iRam00000001477af028 == -1) {
      FUN_145ea6960();
      FUN_1455db934(0x1477af028);
    }
  }
  lVar1 = lRam00000001477af008;
  if (lRam00000001477af008 != 0) {
    uVar2 = FUN_144fc99c0(0,5);
    FUN_140093420(uVar2,lVar1);
  }
  FUN_14221aae0();
  lVar1 = lRam00000001471be5c8;
  if (lRam00000001471be5c8 == 0) {
    return;
  }
  lVar3 = 0;
  do {
    FUN_141534710(*(undefined8 *)(lVar1 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x7f);
  return;
}

