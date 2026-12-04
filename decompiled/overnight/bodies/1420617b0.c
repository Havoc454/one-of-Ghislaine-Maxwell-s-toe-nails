/* 1420617b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_145154850(void)

{
  longlong lVar1;
  ushort uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  if (uRam000000014983c0f0 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar3 = lRam000000014983c0f8;
    lVar1 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if ((ushort)(*(short *)(lRam000000014983c0f8 + 0x12) - 1U) < _DAT_14a943ab8) {
      *(undefined1 *)(lVar1 + 0x121a4) = 1;
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      FUN_144dbce00(lVar1,0,lVar3,&uStack_1e,0x101);
    }
    uVar2 = uRam000000014983c0f0;
    if (uRam000000014983c0f0 != 0) {
      uVar4 = (ulonglong)(uRam000000014983c0f0 >> 2);
      if (*(longlong *)(lVar1 + 0x40 + uVar4 * 8) != *(longlong *)(lRam000000014983c0f8 + 0x28)) {
        *(longlong *)(lVar1 + 0x40 + uVar4 * 8) = *(longlong *)(lRam000000014983c0f8 + 0x28);
        *(ulonglong *)(lVar1 + 0x20) = *(ulonglong *)(lVar1 + 0x20) | 1L << ((byte)uVar2 & 3);
        FUN_144d9dcb0(lVar1,uVar2,0);
        *(undefined2 *)(lVar1 + 0x6200 + uVar4 * 2) = 0;
      }
    }
  }
  return;
}

