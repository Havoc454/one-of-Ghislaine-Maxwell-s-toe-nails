/* 142549490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142549490(longlong param_1,char param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong unaff_GS_OFFSET;
  
  uVar1 = *(ushort *)(param_1 + 0x7c);
  if (param_2 == '\0') {
    if ((uVar1 >> 0xe & 1) != 0) {
      lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined8 *)(lVar6 + 0x10a0) = 0;
      *(undefined1 *)(lVar6 + 0x10a8) = 0;
      *(undefined1 *)(lVar6 + 0x124c) = 0;
    }
  }
  else if ((uVar1 >> 0xe & 1) != 0) {
    if (2 < _DAT_149095b0c) {
      return 0;
    }
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined1 *)(lVar6 + 0x124c) = 1;
    *(byte *)(lVar6 + 0x10a8) = (byte)(uVar1 >> 9) & 1;
    uVar2 = *(uint *)(param_1 + 0x20);
    uVar5 = (ulonglong)uVar2 & 0x1ffff;
    if ((uVar5 == 0x1ffff) ||
       (plVar4 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar4 == (longlong *)0x0)) {
      lVar6 = 0;
    }
    else {
      uVar3 = *(uint *)(plVar4[5] + uVar5 * 4);
      lVar6 = 0;
      if (uVar2 >> 0x16 == (uVar3 >> 0x11 & 0x3ff) &&
          (uVar3 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6)) {
        lVar6 = (ulonglong)(uint)((int)plVar4[1] * (int)uVar5) + *plVar4;
      }
    }
    *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x10a0) = lVar6;
    return 1;
  }
  return 1;
}

