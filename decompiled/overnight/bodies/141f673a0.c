/* 141f673a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14048ebe0(void)

{
  uint uVar1;
  uint uVar2;
  longlong unaff_GS_OFFSET;
  
  uVar1 = FUN_144e4ba80();
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4
              ) < iRam00000001499ffa78) {
    FUN_1455db8cc(0x1499ffa78);
    if (iRam00000001499ffa78 == -1) {
      uRam00000001499ffa74 = uVar1;
      FUN_1455db934(0x1499ffa78);
    }
  }
  uVar2 = ~uRam00000001499ffa74;
  if (uRam00000001499ffa74 <= uVar1) {
    uVar2 = -uRam00000001499ffa74;
  }
  iRam0000000149e40a5c = uVar2 + uVar1;
  return;
}

