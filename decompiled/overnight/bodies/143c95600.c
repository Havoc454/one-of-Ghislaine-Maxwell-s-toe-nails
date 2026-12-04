/* 143c95600 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140a01758) */

void FUN_143c95600(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  lVar2 = *param_1;
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  lVar4 = param_1[1];
  if ((*(int *)(lVar2 + 0x18) != 0) && (*(longlong *)(lVar2 + 0x1eb0) != 0)) {
    *(undefined1 *)(*(longlong *)(lVar2 + 0x1eb0) + 0x48a) = 1;
  }
  FUN_140a00fb0(*(undefined4 *)(lVar2 + 0x67b8),*(undefined8 *)(lVar2 + 0x67c0),0x4dce2f16);
  if ((iVar1 != 0) || (*(int *)(lVar2 + 0x18) != 0)) {
    *(int *)(lVar2 + 0x54) = iVar1;
  }
  if (((char)lVar4 == '\0') || (cVar3 = FUN_14077bc60(lVar2,0), cVar3 == '\0')) {
    return;
  }
  *(undefined1 *)(lVar2 + 0x41) = 1;
  FUN_14077bc00(lVar2 + 0x10,0);
  lVar4 = lVar2 + 0x1fd0;
  FUN_140a00ca0(lVar4);
  FUN_140bd3520(lVar4);
  FUN_1402651e0(lVar4);
  FUN_140fc8c50(lVar4);
  *(undefined4 *)(lVar2 + 0x6270) = 0;
  return;
}

