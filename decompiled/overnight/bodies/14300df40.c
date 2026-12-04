/* 14300df40 | Ghidra decompilation */

void FUN_14300df40(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar2 = lRam0000000147f02a90;
  uVar6 = uRam0000000147f02a88 * 0x10;
  if (uVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                  (ulonglong)(uVar7 >> 4) * 0x110 + lRam0000000147f02a90)))
      goto code_r0x000142ada4d8;
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
    uVar7 = uVar6;
  }
code_r0x000142ada4d8:
  lVar8 = (ulonglong)(uRam0000000147f02a88 & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar7 & 0xf) << 4);
  lVar5 = (ulonglong)(uVar7 >> 4) * 0x110;
  if (lVar5 + uVar4 != lVar8) {
    lVar5 = lVar5 + 0x10 + uVar4;
    do {
      puVar1 = *(undefined8 **)(lVar2 + 8 + lVar5);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      uVar3 = uVar6;
      if (uVar7 != uVar6) {
        do {
          while( true ) {
            uVar7 = uVar7 + 1;
            if (uVar6 <= uVar7) break;
            uVar3 = uVar7;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) +
                                        (ulonglong)(uVar7 >> 4) * 0x110 + lVar2)))
            goto code_r0x000142ada556;
          }
        } while (uVar7 != uVar6);
        uVar3 = uVar6;
      }
code_r0x000142ada556:
      uVar7 = uVar3;
      lVar5 = (ulonglong)(uVar7 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar7 & 0xf) << 4);
    } while (lVar5 != lVar8 + 0x10);
  }
  lVar2 = lRam0000000147f02a90;
  if (uRam0000000147f02a88 != 0) {
    uVar4 = (ulonglong)uRam0000000147f02a88;
    lVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar5))) {
        *(undefined1 *)(lVar2 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar5))) {
        *(undefined1 *)(lVar2 + 1 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar5))) {
        *(undefined1 *)(lVar2 + 2 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar5))) {
        *(undefined1 *)(lVar2 + 3 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar5))) {
        *(undefined1 *)(lVar2 + 4 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar5))) {
        *(undefined1 *)(lVar2 + 5 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar5))) {
        *(undefined1 *)(lVar2 + 6 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar5))) {
        *(undefined1 *)(lVar2 + 7 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar5))) {
        *(undefined1 *)(lVar2 + 8 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar5))) {
        *(undefined1 *)(lVar2 + 9 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar5))) {
        *(undefined1 *)(lVar2 + 10 + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar5))) {
        *(undefined1 *)(lVar2 + 0xb + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar5))) {
        *(undefined1 *)(lVar2 + 0xc + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar5))) {
        *(undefined1 *)(lVar2 + 0xd + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar5))) {
        *(undefined1 *)(lVar2 + 0xe + lVar5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar5))) {
        *(undefined1 *)(lVar2 + 0xf + lVar5) = 0x80;
      }
      lVar5 = lVar5 + 0x110;
    } while (uVar4 * 0x110 != lVar5);
  }
  uRam0000000147f02a8c = 0;
  if (lRam0000000147f02a90 != 0) {
    FreeGameMemory(lRam0000000147f02a90);
  }
  uRam0000000147f02a88 = 0;
  lRam0000000147f02a90 = 0;
  return;
}

