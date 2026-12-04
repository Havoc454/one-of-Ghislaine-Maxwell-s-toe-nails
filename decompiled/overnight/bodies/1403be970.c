/* 1403be970 | Ghidra decompilation */

void FUN_1403be970(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 unaff_RSI;
  
  lVar3 = *(longlong *)(param_2 + 8);
  lVar4 = *(longlong *)(param_1 + 0xa40);
  if (lVar4 != lVar3) {
    if (lVar3 != 0) {
      FUN_144e4e0f0(*(undefined8 *)(*(longlong *)(lVar3 + 0x30) + 0x10));
      lVar4 = *(longlong *)(param_1 + 0xa40);
    }
    if (lVar4 != 0) {
      FUN_144dd1d70(*(undefined8 *)(lVar4 + 0x30));
    }
    *(longlong *)(param_1 + 0xa40) = lVar3;
  }
  if (lVar3 == 0) {
    return;
  }
  if (*(longlong *)(param_1 + 0xa40) == 0) {
    return;
  }
  cVar2 = FUN_141536bc0();
  if ((cVar2 != '\0') && (cVar2 = FUN_142001880(*(undefined8 *)(param_1 + 0xa40)), cVar2 != '\0')) {
    FUN_144a3da00(param_1);
    FUN_140e28390(param_1,0x41200000,7,param_4,unaff_RSI);
    lVar3 = *(longlong *)(param_1 + 0x10);
    if ((lVar3 != 0) &&
       ((*(char *)(lVar3 + 0x30) == '\x03' &&
        (lVar3 = FUN_144e371c0(*(undefined4 *)(lVar3 + 0x9c)), lVar3 != 0)))) {
      LOCK();
      *(undefined1 *)(lVar3 + 0x62) = 1;
      UNLOCK();
    }
    if (*(longlong *)(param_1 + 0xa40) == 0) {
      return;
    }
    FUN_144dd1d70(*(undefined8 *)(*(longlong *)(param_1 + 0xa40) + 0x30));
    *(undefined8 *)(param_1 + 0xa40) = 0;
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x10);
  if ((*(byte *)(param_1 + 200) & 4) == 0) {
    lVar4 = FUN_1451ba520(*(undefined4 *)(lVar3 + 0x9c));
    pbVar1 = (byte *)(*(longlong *)
                       (*(longlong *)(lVar4 + 0x50) + 0x10 +
                       (ulonglong)(uint)((*(int *)(param_1 + 0xd0) << 0x12) >> 0x1d) * 8) + 0xc9);
    *pbVar1 = *pbVar1 | 0x20;
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 4;
    if ((*(byte *)(param_1 + 0xc5) & 0x80) == 0) {
      for (lVar4 = *(longlong *)(param_1 + 0x18); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x18)) {
        *(byte *)(lVar4 + 0xc5) = *(byte *)(lVar4 + 0xc5) | 0x80;
      }
    }
  }
  uVar5 = (*(int *)(param_1 + 0xd0) << 0x12) >> 0x1d;
  if (uVar5 < 4) {
    lVar3 = FUN_1451ba520(*(undefined4 *)(lVar3 + 0x9c));
    pbVar1 = (byte *)(*(longlong *)(lVar3 + 0x50) + 0xf0 + (ulonglong)uVar5);
    *pbVar1 = *pbVar1 | 4;
  }
  return;
}

