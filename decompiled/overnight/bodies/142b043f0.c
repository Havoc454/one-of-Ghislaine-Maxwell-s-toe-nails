/* 142b043f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b043f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  longlong lVar4;
  uint uStack_30;
  undefined1 uStack_2c;
  
  if (_DAT_1492e0468 == 0) {
    return;
  }
  uStack_30 = *(uint *)(*(longlong *)(param_2 + 0x20) + 0x10);
  if (*(uint *)(_DAT_1492e0468 + 0x148) != 0) {
    for (puVar3 = *(uint **)(*(longlong *)(_DAT_1492e0468 + 0x140) +
                            ((ulonglong)uStack_30 % (ulonglong)*(uint *)(_DAT_1492e0468 + 0x148)) *
                            8); puVar3 != (uint *)0x0; puVar3 = *(uint **)(puVar3 + 6)) {
      if (*puVar3 == uStack_30) {
        uStack_2c = 0;
        uVar2 = puVar3[4];
        if ((ulonglong)(ushort)uVar2 == 0) {
          return;
        }
        lVar1 = *(longlong *)(puVar3 + 2);
        lVar4 = 0;
        do {
          (**(code **)(lVar1 + 0x58 + lVar4))(lVar1 + 0x17 + lVar4 & 0xfffffffffffffff0,&uStack_30);
          lVar4 = lVar4 + 0x70;
        } while ((ulonglong)(ushort)uVar2 * 0x70 != lVar4);
        return;
      }
    }
  }
  return;
}

