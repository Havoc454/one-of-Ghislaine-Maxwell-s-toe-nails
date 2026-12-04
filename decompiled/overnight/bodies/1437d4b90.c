/* 1437d4b90 | Ghidra decompilation */

void FUN_1437d4b90(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar1 = *param_1;
  lVar2 = param_1[3];
  lVar3 = param_1[2];
  lVar4 = FUN_144fbf8e0(*(undefined4 *)(param_1[1] + 0x9c));
  if ((lVar4 != 0) && (*(short *)(lVar1 + 0x28) != 0)) {
    uVar5 = 0;
    do {
      FUN_14130e430(lVar4,*(undefined8 *)(*(longlong *)(lVar1 + 0x20) + uVar5 * 8),lVar3,lVar2);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(lVar1 + 0x28));
  }
  return;
}

