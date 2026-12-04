/* 140613c40 | Ghidra decompilation */

char thunk_FUN_140613c50(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)uRam00000001499a7f48 & 0x1ffff;
  if ((((uVar6 == 0x1ffff) ||
       (plVar3 = *(longlong **)((ulonglong)(uRam00000001499a7f48 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar3 == (longlong *)0x0)) ||
      (uVar2 = *(uint *)(plVar3[5] + uVar6 * 4),
      (uVar2 >> 0x11 & 0x3ff) != uRam00000001499a7f48 >> 0x16)) ||
     (((uVar2 & *(uint *)(plVar3 + 6)) != *(uint *)(plVar3 + 6) ||
      (cVar4 = '\x03', (ulonglong)(uint)((int)uVar6 * (int)plVar3[1]) + *plVar3 != param_1)))) {
    uVar1 = *(undefined4 *)(param_1 + 0x9c);
    lVar5 = FUN_144ff0ce0(uVar1);
    if ((lVar5 == 0) || (cVar4 = '\x03', (*(byte *)(lVar5 + 0x28) & 1) == 0)) {
      if (*(char *)(param_1 + 0x30) == '\x03') {
        lVar5 = FUN_144e59150(uVar1);
        if ((lVar5 != 0) &&
           ((byte)((*(byte *)(lVar5 + 0x2b) & 2) >> 1 & (*(byte *)(lVar5 + 0x2b) ^ 1)) != 0)) {
          return '\x03';
        }
        cVar4 = FUN_140ddcff0(param_1);
        if (cVar4 != '\0') {
          return '\x03';
        }
        lVar5 = FUN_144fa1860(uVar1);
        if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0xe4c) & 4) != 0)) {
          return '\x03';
        }
      }
      cVar4 = FUN_1453472f0(param_1);
      cVar4 = '\x02' - cVar4;
    }
  }
  return cVar4;
}

