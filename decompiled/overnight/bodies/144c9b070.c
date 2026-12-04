/* 144c9b070 | Ghidra decompilation */

void FUN_144c9b070(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lStack_38;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  if (*(char *)(lVar3 + 0xc3) == '\x01') {
    JumpTo_145227d10_145227d00(lVar4 + 0x50,&lStack_38);
    if (((*(char *)(lVar3 + 0xc4) == '\x01') &&
        (lVar6 = JumpTo_144dd0bd0_144eae890(*(undefined4 *)(lStack_38 + 0x110)), lVar6 != 0)) &&
       (lVar6 = FUN_144fbf8e0(*(undefined4 *)(lVar6 + 0x9c)), lVar6 != 0)) {
      LOCK();
      *(char *)(lVar6 + 0x40) = *(char *)(lVar6 + 0x40) + -1;
      UNLOCK();
    }
    FUN_141191450(lStack_38,lVar4);
  }
  *(undefined2 *)(lVar3 + 0xc3) = 0;
  *(undefined1 *)(lVar3 + 0xc5) = 0;
  if (*(int *)(lVar3 + 0x114) == 0x1ffff) {
    return;
  }
  uVar1 = *(uint *)(lVar3 + 0x114);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(plRam000000014ab5cff8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(plRam000000014ab5cff8 + 6)) == *(uint *)(plRam000000014ab5cff8 + 6))) &&
       ((lVar4 = *plRam000000014ab5cff8, lVar4 != 0 &&
        (uVar5 = (ulonglong)((uVar1 & 0x1ffff) * (int)plRam000000014ab5cff8[1]),
        *(char *)(lVar4 + 9 + uVar5) == '\x01')))) {
      *(undefined1 *)(lVar4 + 9 + uVar5) = 0;
    }
  }
  *(uint *)(lVar3 + 0x114) = 0x1ffff;
  return;
}

