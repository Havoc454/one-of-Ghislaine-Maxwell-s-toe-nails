/* 1430c11e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430c11e0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_ab0;
  undefined4 uStack_aac;
  undefined *puStack_aa8;
  undefined1 auStack_aa0 [32];
  undefined4 uStack_a80;
  undefined1 auStack_a78 [16];
  undefined1 auStack_a68 [16];
  undefined1 auStack_a58 [16];
  undefined4 uStack_a48;
  undefined1 auStack_a44 [12];
  undefined4 uStack_a38;
  undefined1 auStack_a34 [12];
  undefined4 uStack_a28;
  undefined1 auStack_a20 [16];
  undefined4 uStack_a10;
  undefined1 auStack_a08 [16];
  undefined1 uStack_9f8;
  undefined1 auStack_9f0 [16];
  undefined1 uStack_9e0;
  undefined1 auStack_9d8 [16];
  undefined4 uStack_9c8;
  undefined2 uStack_9c0;
  undefined1 auStack_9b8 [16];
  longlong lStack_9a8;
  undefined1 uStack_99c;
  undefined1 auStack_918 [2288];
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  FUN_1403c60d0(&uStack_aac,uVar1,0x63b37587);
  lVar5 = FUN_1413d7dc0(*(undefined8 *)(lRam000000014abb6490 + 0x10),uStack_aac);
  if (lVar5 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
      uStack_ab0 = 0;
    }
    uStack_a80 = 0;
    auStack_aa0 = ZEXT1232(ZEXT812(0)) << 0x20;
    puStack_aa8 = &UNK_1466e4b68;
    auStack_a78 = auStack_aa0._0_16_;
    auStack_a68._12_4_ = 0;
    auStack_a68._0_12_ = ZEXT812(0);
    auStack_a68 = auStack_a68 << 0x20;
    auStack_a58 = (undefined1  [16])0x0;
    auStack_a20 = ZEXT816(0);
    uStack_a48 = 0x1ffff;
    auStack_a44 = auStack_a20._0_12_;
    uStack_a38 = 0;
    auStack_a34 = ZEXT812(0);
    uStack_a28 = 0xffffff;
    uStack_99c = 0;
    uStack_a10 = 0;
    uStack_9f8 = 0;
    uStack_9e0 = 0;
    uStack_9c8 = 0;
    lStack_9a8 = 0;
    auStack_a08 = auStack_a20;
    auStack_9f0 = auStack_a20;
    auStack_9d8 = auStack_a20;
    auStack_9b8 = auStack_a20;
    FUN_144fdb460(&puStack_aa8);
    FUN_141bbec10(auStack_918,uVar2,&puStack_aa8,&uStack_ab0);
    if (lStack_9a8 != 0) {
      FreeGameMemory();
    }
    if (auStack_9b8._0_8_ != 0) {
      FUN_1452e2b10(auStack_9b8._0_8_,uStack_9c0);
    }
    FUN_1406d5560(&puStack_aa8,auStack_918);
    cVar3 = FUN_140a24f80(lVar5,&puStack_aa8,0);
    if (cVar3 != '\0') {
      *(char *)(param_1 + 0xb94) = *(char *)(param_1 + 0xb94) + '\x01';
    }
    FUN_14101e4e0(auStack_918);
  }
  uVar4 = FUN_1437b64e0(uVar1,0x416f7771);
  *(undefined1 *)(param_1 + 0xb95) = uVar4;
  return;
}

