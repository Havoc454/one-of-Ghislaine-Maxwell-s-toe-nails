/* 143922f40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143922f40(void)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 unaff_RDI;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar2 = *(longlong *)(_DAT_14a9e9058 + 0x78);
  uVar1 = *(uint *)(_DAT_14a9e9058 + 0x80);
  if (0 < (int)uVar1) {
    uVar6 = 0;
    do {
      lVar7 = *(longlong *)(lVar2 + uVar6 * 8);
      if (lVar7 != 0) {
        cVar3 = FUN_140006170(*(undefined4 *)(lVar7 + 0x94));
        uVar5 = CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
        while (cVar3 == '\0') {
          lVar7 = *(longlong *)(lVar7 + 0x199e0);
          if (lVar7 == 0) {
            uVar4 = (longlong)(int)uVar6;
            do {
              uVar6 = uVar4 + 1;
              if ((longlong)(ulonglong)uVar1 <= (longlong)uVar6) goto code_r0x00014555f448;
              lVar7 = *(longlong *)(lVar2 + 8 + uVar4 * 8);
              uVar4 = uVar6;
            } while (lVar7 == 0);
          }
          cVar3 = FUN_140006170(*(undefined4 *)(lVar7 + 0x94));
        }
        goto code_r0x00014555f44a;
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
  }
code_r0x00014555f448:
  uVar5 = 0;
code_r0x00014555f44a:
  return uVar5 & 0xffffffff;
}

