/* 143b04d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b04d20(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  bVar4 = *(byte *)(param_1 + 1);
  lVar5 = FUN_144dd1230(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar5 == 0) {
    return;
  }
  bVar3 = *(byte *)(lVar5 + 0x10);
  *(byte *)(lVar5 + 0x10) = bVar3 & 0xfd | (bVar3 & 1) * '\x02';
  if ((bVar3 & 1) == bVar4) {
    return;
  }
  bVar3 = *(byte *)(lVar5 + 0x10);
  if ((bVar3 & 1) == bVar4) {
    bVar3 = bVar3 & 0xfe | bVar4;
    *(byte *)(lVar5 + 0x10) = bVar3;
    if (bVar4 != 0) {
      return;
    }
  }
  else {
    *(undefined4 *)(lVar5 + 0x108) = _DAT_14abbef40;
    if (bVar4 != 0) {
      FUN_141334300(*(undefined8 *)(lVar5 + 8));
      *(byte *)(lVar5 + 0x10) = *(byte *)(lVar5 + 0x10) & 0xfe | bVar4;
      return;
    }
    bVar3 = bVar3 & 0xfe;
    *(byte *)(lVar5 + 0x10) = bVar3;
  }
  *(undefined4 *)(lVar5 + 0x44) = 0;
  *(undefined8 *)(lVar5 + 0x50) = 0;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined1 (*) [32])(lVar5 + 0x110) = ZEXT832(0);
  *(undefined2 *)(lVar5 + 0x140) = 0;
  *(undefined8 *)(lVar5 + 0xb0) = 0;
  *(undefined8 *)(lVar5 + 0xb8) = 0;
  *(undefined4 *)(lVar5 + 0xc0) = 0;
  *(undefined8 *)(lVar5 + 0x144) = 0xffffffffffffffff;
  *(undefined4 *)(lVar5 + 0x14c) = 0;
  *(undefined8 *)(lVar5 + 0x130) = 0;
  if ((bVar3 & 0x10) != 0) {
    uVar6 = *(ulonglong *)(lVar5 + 8) & 0xfffffffffffffff0;
    if ((*(longlong *)(uVar6 + 0x38) != 0) &&
       (*(char *)(*(longlong *)(uVar6 + 0x38) + 0x156) == '\x01')) {
      *(byte *)(lVar5 + 0x10) = bVar3 & 0xef;
      if (*(char *)(uVar6 + 0x30) == '\x03') {
        bVar4 = 0xbf;
      }
      else {
        if (*(char *)(uVar6 + 0x30) != '\x02') goto code_r0x000141334230;
        bVar4 = 0x7f;
      }
      pbVar1 = (byte *)(*(longlong *)(uVar6 + 0x38) + 0x18);
      *pbVar1 = *pbVar1 & bVar4;
    }
  }
code_r0x000141334230:
  lVar5 = FUN_144e98ba0(*(undefined4 *)((*(ulonglong *)(lVar5 + 8) & 0xfffffffffffffff0) + 0x9c));
  if (lVar5 == 0) {
    return;
  }
  lVar2 = *(longlong *)(lVar5 + 0xa0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x50) = 0;
    *(undefined8 *)(lVar2 + 0x58) = 0;
    lVar2 = *(longlong *)(lVar5 + 0xa0);
    *(undefined8 *)(lVar2 + 0x60) = 0;
    *(undefined8 *)(lVar2 + 0x68) = 0;
    **(byte **)(lVar5 + 0xa0) = **(byte **)(lVar5 + 0xa0) & 0xef;
  }
  return;
}

