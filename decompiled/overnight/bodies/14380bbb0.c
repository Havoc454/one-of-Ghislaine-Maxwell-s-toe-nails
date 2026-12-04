/* 14380bbb0 | Ghidra decompilation */

longlong FUN_14380bbb0(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = *param_1;
  cVar2 = FUN_144fd0040(*(undefined8 *)(lVar1 + 0x10),
                        *(undefined4 *)(*(longlong *)(lVar1 + 8) + 0x30));
  if (cVar2 != '\0') {
    if ((*(byte *)(*(longlong *)(lVar1 + 8) + 0x18) & 1) != 0) {
      return 0;
    }
    if ((*(uint *)(lVar1 + 0x58) & 0x40000) != 0) {
      return 0;
    }
    lVar4 = *(longlong *)(lVar1 + 0x10);
    lVar3 = FUN_145049640(*(undefined4 *)(lVar4 + 0x9c));
    if (lVar3 != 0) {
      *(byte *)(lVar3 + 0x78) = *(byte *)(lVar3 + 0x78) | 4;
    }
    cVar2 = FUN_145a3ef00(*(undefined4 *)(lVar4 + 0x9c));
    if (cVar2 == '\0') {
      FUN_14390fab0(*(undefined8 *)(lVar1 + 0x10),*(undefined4 *)(*(longlong *)(lVar1 + 8) + 0x30));
      FUN_145317f60(lVar1);
    }
    else {
      FUN_1405d2e80(lVar1);
      lVar4 = FUN_145c1af20(*(undefined8 *)(lVar1 + 0x10),
                            *(undefined4 *)(*(longlong *)(lVar1 + 8) + 0x30));
      FUN_145317f60(lVar1);
      if (lVar4 != 0) {
        FUN_145c1afd0(lVar1,lVar4);
        return lVar4;
      }
    }
  }
  return 0;
}

