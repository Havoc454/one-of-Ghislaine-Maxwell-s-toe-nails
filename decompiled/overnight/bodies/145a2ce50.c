/* 145a2ce50 | Ghidra decompilation */

void thunk_FUN_145a2ce60(int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lStack_28;
  undefined4 uStack_20;
  
  if (param_1 != 0x20) {
    return;
  }
  uRam000000014a9e9100 = 0xffffffff;
  uRam000000014a9e9108 = 0;
  FUN_14580c7b0();
  lStack_28 = 0;
  uStack_20 = 0;
  ProcessMetadata_garages_145a2cf50(uRam000000014abcd240,&lStack_28);
  if ((ushort)uStack_20 != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      lVar1 = lStack_28;
      uVar2 = FUN_1429437c0(lStack_28 + lVar4,*(undefined1 *)(lStack_28 + 0x10 + lVar4),
                            *(undefined4 *)(lStack_28 + 0x14 + lVar4),
                            *(undefined8 *)(lStack_28 + 0x18 + lVar4),
                            *(undefined1 *)(lStack_28 + 0x24 + lVar4),
                            *(undefined1 *)(lStack_28 + 0x25 + lVar4));
      if (*(char *)(lVar1 + 0x26 + lVar4) == '\x01') {
        lVar3 = FUN_142943750(uVar2);
        *(undefined1 *)(lVar3 + 0x1e) = *(undefined1 *)(lVar1 + 0x28 + lVar4);
        *(undefined1 *)(lVar3 + 0x1d) = *(undefined1 *)(lVar1 + 0x27 + lVar4);
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x30;
    } while (uVar5 < (ushort)uStack_20);
  }
  if (uStack_20._2_2_ != 0) {
    FUN_1429405c0(lStack_28);
  }
  return;
}

