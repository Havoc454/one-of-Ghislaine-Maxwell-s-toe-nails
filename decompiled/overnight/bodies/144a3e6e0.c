/* 144a3e6e0 | Ghidra decompilation */

void FUN_144a3e6e0(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = *param_1;
  lVar5 = FUN_144efd450(*(undefined4 *)(lVar4 + 0x9c));
  if (lVar5 != 0) {
    lVar2 = *(longlong *)(lVar5 + 0x18);
    lVar3 = *(longlong *)(lVar5 + 0x20);
    if (*(char *)(lVar5 + 0x14c) != '\0') {
      FUN_144eaa070(lVar5,0);
    }
    if (lVar2 != 0) {
      FUN_140090ca0(lVar2,0,1);
    }
    if (lVar3 != 0) {
      FUN_140090ca0(lVar3,0,1);
    }
    pbVar1 = (byte *)(lVar4 + 0xee);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}

