/* 1430e7840 | Ghidra decompilation */

void FUN_1430e7840(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  if ((ulonglong)uRam0000000147f4b670 != 0) {
    lVar5 = (ulonglong)uRam0000000147f4b670 * 0x1510 + lRam0000000147f4b680;
    lVar4 = lRam0000000147f4b680;
    do {
      lVar7 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar4 + lVar7))) {
          *(undefined1 *)(lVar4 + lVar7) = 0x80;
          puVar1 = (uint *)(lVar4 + 0x20 + lVar7 * 0x150);
          puVar3 = *(uint **)(puVar1 + 4);
          uVar2 = *puVar1;
          if ((ulonglong)uVar2 != 0) {
            lVar6 = 0;
            do {
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6))) {
                *(undefined1 *)((longlong)puVar3 + lVar6) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 1))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 1) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 2))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 2) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 3))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 3) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 4))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 4) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 5))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 5) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 6))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 6) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 7))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 7) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 8))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 8) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 9))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 9) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 10))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 10) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 0xb))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 0xb) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 0xc))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 0xc) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 0xd))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 0xd) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 0xe))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 0xe) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)((longlong)puVar3 + lVar6 + 0xf))) {
                *(undefined1 *)((longlong)puVar3 + lVar6 + 0xf) = 0x80;
              }
              lVar6 = lVar6 + 0x90;
            } while ((ulonglong)uVar2 * 0x90 != lVar6);
            puVar3 = *(uint **)(puVar1 + 4);
          }
          puVar1[1] = 0;
          if ((puVar1 + 8 != puVar3) && (puVar3 != (uint *)0x0)) {
            FreeGameMemory(puVar3);
          }
          *puVar1 = 2;
          puVar1[4] = 0;
          puVar1[5] = 0;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x10);
      lVar4 = lVar4 + 0x1510;
    } while (lVar4 != lVar5);
  }
  uRam0000000147f4b674 = 0;
  if (lRam0000000147f4b680 != 0 && lRam0000000147f4b680 != 0x147f4b690) {
    FreeGameMemory();
  }
  uRam0000000147f4b670 = 8;
  lRam0000000147f4b680 = 0;
  return;
}

