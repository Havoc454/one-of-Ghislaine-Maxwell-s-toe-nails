/* 1439238f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140d953d7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140d95330(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 uStack0000000000000000;
  undefined1 auStack_160 [8];
  undefined1 auStack_158 [32];
  uint *puStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  code *pcStack_c0;
  code *pcStack_b8;
  code *pcStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  FUN_140d95620(auStack_160);
  if (uRam000000014763b9a4 != uRam000000014763b9a8) {
code_r0x000140d953a3:
    do {
      uVar6 = uRam000000014763b9a4;
      uVar4 = uRam000000014763b9a0;
      do {
        uVar1 = uRam000000014763b9a4 + 1;
        uVar2 = *(uint *)(lRam000000014763b9b0 +
                         (ulonglong)(uRam000000014763b9a4 & uRam000000014763b9a0 - 1) * 4);
        if (uVar2 == uVar1) {
          LOCK();
          UNLOCK();
          uVar5 = (ulonglong)(uRam000000014763b9a4 & uRam000000014763b9a0 - 1);
          uRam000000014763b9a4 = uVar1;
          FUN_140d95900(auStack_160,uVar5 * 0x38 + lRam000000014763b9b8);
          LOCK();
          *(uint *)(lRam000000014763b9b0 + uVar5 * 4) = uVar6 + uVar4;
          UNLOCK();
          cVar3 = FUN_1413a4ce0(auStack_158);
          if (cVar3 == '\0') {
            uVar4 = *puStack_138;
            if ((((uVar4 != 0x1ffff) &&
                 (uVar6 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar4 & 0x1ffff) * 4),
                 (~uVar6 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0)) &&
                (uVar6 = uVar6 & 0x7fe0000, uVar6 == (uVar4 & 0xfffe0000))) &&
               (*_DAT_14abbe8c8 != 0)) {
              cVar3 = FUN_140d95960(puStack_138,_DAT_14abbe8c8,uVar6,0);
              if (cVar3 == '\0') {
                if (uRam000000014763b9a0 <= uRam000000014763b9a8 - uRam000000014763b9a4)
                goto code_r0x000140d9535d;
                goto code_r0x000140d9549a;
              }
              uStack_128 = 0;
              uStack_120 = 0;
              uStack_118 = 0;
              FUN_1457143c0(puStack_138);
              if (&uStack0000000000000000 != (undefined1 *)0xa0) {
                uStack_90 = uStack_118;
                uStack_a0 = uStack_128;
                uStack_98 = uStack_120;
                uStack_88 = uStack_130;
              }
              pcStack_58 = FUN_1424e8960;
              pcStack_50 = FUN_1403a85f0;
              pcStack_48 = NoOp_140004380;
              FUN_140d96ff0(auStack_158);
              goto code_r0x000140d9535d;
            }
            if (&uStack0000000000000000 != (undefined1 *)0x110) {
              auStack_110._8_4_ = 0xbf800000;
              auStack_110._0_8_ = 0xbf800000bf800000;
              auStack_110._12_4_ = 0xbf800000;
              uStack_100 = vmovlps_avx(auStack_110);
              uStack_f8 = uStack_130;
            }
            pcStack_c0 = FUN_1424e8960;
            pcStack_b8 = FUN_1403a85f0;
            pcStack_b0 = NoOp_140004380;
            FUN_140d96ff0(auStack_158,auStack_110);
          }
          if (uRam000000014763b9a4 != uRam000000014763b9a8) goto code_r0x000140d953a3;
          goto code_r0x000140d9535d;
        }
      } while (uVar1 <= uVar2);
    } while (uRam000000014763b9a4 != uRam000000014763b9a8);
  }
  goto code_r0x000140d9535d;
code_r0x000140d9549a:
  do {
    uVar4 = uRam000000014763b9a8;
    do {
      while (uVar6 = *(uint *)(lRam000000014763b9b0 +
                              (ulonglong)(uVar4 & uRam000000014763b9a0 - 1) * 4),
            bVar7 = uVar4 <= uVar6, uVar6 == uVar4) {
        uVar6 = uVar4 + 1;
        LOCK();
        bVar7 = uVar4 == uRam000000014763b9a8;
        if (bVar7) {
          uRam000000014763b9a8 = uVar6;
        }
        else {
          uVar4 = uRam000000014763b9a8;
        }
        UNLOCK();
        if (bVar7) {
          uVar5 = (ulonglong)(uVar4 & uRam000000014763b9a0 - 1);
          FUN_140d95900(uVar5 * 0x38 + lRam000000014763b9b8,auStack_160);
          LOCK();
          *(uint *)(lRam000000014763b9b0 + uVar5 * 4) = uVar6;
          UNLOCK();
          goto code_r0x000140d9535d;
        }
      }
      uVar4 = uRam000000014763b9a8;
    } while (bVar7);
  } while (uRam000000014763b9a8 - uRam000000014763b9a4 < uRam000000014763b9a0);
code_r0x000140d9535d:
  FUN_140d95640(auStack_160);
  return;
}

