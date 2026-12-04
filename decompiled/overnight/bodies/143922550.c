/* 143922550 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143922550(longlong param_1)

{
  ulonglong uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  longlong unaff_GS_OFFSET;
  
  uVar1 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994(uVar1);
    puVar3 = (undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
    uVar2 = *puVar3;
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
    }
  }
  else {
    uVar2 = *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
    puVar3 = (undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
  }
  *puVar3 = 1;
  uVar1 = FUN_140537580(uVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    uVar1 = uVar1 & 0xffffffff;
    FUN_1455db994();
  }
  *puVar3 = uVar2;
  return uVar1;
}

