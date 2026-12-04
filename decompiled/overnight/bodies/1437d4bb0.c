/* 1437d4bb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437d4bb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar1 = *param_1;
  lVar2 = param_1[2];
  lVar3 = param_1[1];
  lVar4 = FUN_14549d080(*(undefined4 *)(lVar3 + 0x9c));
  if (lVar4 == 0) {
    FUN_14052a0c0(_DAT_14ab56e30,lVar3,*(undefined2 *)(lVar3 + 0xc0),0x20027,1,1,1,1,5);
    lVar4 = FUN_14549d080(*(undefined4 *)(lVar3 + 0x9c));
    if (lVar4 == 0) {
      return;
    }
  }
  if (*(short *)(lVar1 + 0x38) != 0) {
    uVar5 = 0;
    do {
      FUN_142976960(lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0x30) + uVar5 * 8),lVar2);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(lVar1 + 0x38));
  }
  return;
}

