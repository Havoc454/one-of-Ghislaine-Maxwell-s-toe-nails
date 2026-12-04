/* 140a8dd00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140a8dd10(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  
  uVar2 = FUN_1400c4de0(0);
  FUN_140369a80(param_1,0x11,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar3 = *(undefined8 *)(lVar1 + 0x12a8);
  FUN_140369a50(uVar3,4);
  if ((*(byte *)(param_1 + 0x784) & 1) != 0) {
    uVar4 = CONCAT71((int7)((ulonglong)uVar3 >> 8),*(byte *)(param_1 + 0x784)) & 0xffffffffffffff02;
    FUN_140a8dde0(CONCAT71((int7)(uVar4 >> 8),(byte)uVar4 >> 1));
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*(undefined8 *)(lVar1 + 0x12a8),0xb);
  FUN_145004160();
  *(undefined4 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x76c) = uVar2;
  return;
}

