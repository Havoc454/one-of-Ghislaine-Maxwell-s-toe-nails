/* 14060a3e0 | Ghidra decompilation */

void thunk_FUN_14060a3f0(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  char cVar8;
  longlong unaff_GS_OFFSET;
  bool bVar9;
  
  puVar1 = (undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x861);
  *puVar1 = 1;
  LOCK();
  uVar6 = uRam0000000147bbcc9c + 1;
  UNLOCK();
  bVar9 = (int)uRam0000000147bbcc9c < iRam0000000147bbcca4;
  uVar5 = uRam0000000147bbcc9c;
  uRam0000000147bbcc9c = uVar6;
  if (bVar9) {
    do {
      puVar3 = *(uint **)(lRam0000000147bbcca8 + (ulonglong)uVar5 * 8);
      lVar7 = FUN_144e40400(puVar3[6]);
      uVar6 = uRam0000000147bbccb4;
      if (lVar7 == 0) {
        do {
          if (uVar6 == uRam0000000147bbccb0) goto code_r0x00014060a568;
          LOCK();
          bVar9 = uVar6 == uRam0000000147bbccb4;
          if (bVar9) {
            uRam0000000147bbccb4 = uVar6 + 1;
          }
          else {
            uVar6 = uRam0000000147bbccb4;
          }
          UNLOCK();
        } while (!bVar9);
code_r0x00014060a55b:
        *(uint **)(lRam0000000147bbccb8 + (ulonglong)uVar6 * 8) = puVar3;
      }
      else {
        uVar5 = *puVar3;
        if ((((ulonglong)uVar5 & 0x1ffff) != 0x1ffff) &&
           ((((plVar4 = *(longlong **)((ulonglong)(uVar5 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
              plVar4 == (longlong *)0x0 ||
              (uVar2 = *(uint *)(plVar4[5] + ((ulonglong)uVar5 & 0x1ffff) * 4),
              (uVar2 >> 0x11 & 0x3ff) != uVar5 >> 0x16)) ||
             ((uVar2 & *(uint *)(plVar4 + 6)) != *(uint *)(plVar4 + 6))) || (*plVar4 == 0)))) {
          do {
            if (uVar6 == uRam0000000147bbccb0) goto code_r0x00014060a568;
            LOCK();
            bVar9 = uVar6 == uRam0000000147bbccb4;
            if (bVar9) {
              uRam0000000147bbccb4 = uVar6 + 1;
            }
            else {
              uVar6 = uRam0000000147bbccb4;
            }
            UNLOCK();
          } while (!bVar9);
          goto code_r0x00014060a55b;
        }
        cVar8 = *(char *)(lVar7 + 0x2c3);
        if ((char)puVar3[7] == '\0') {
          if (cVar8 == '\x01') {
            FUN_140070c80(lVar7);
            if (*(char *)((longlong)puVar3 + 0x1e) == '\x01') {
              FUN_140397460(lVar7);
            }
            cVar8 = *(char *)(lVar7 + 0x2c3);
          }
          if (cVar8 == '\x03') {
            uVar6 = uRam0000000147bbccb4;
            do {
              if (uVar6 == uRam0000000147bbccb0) goto code_r0x00014060a568;
              LOCK();
              bVar9 = uVar6 == uRam0000000147bbccb4;
              if (bVar9) {
                uRam0000000147bbccb4 = uVar6 + 1;
              }
              else {
                uVar6 = uRam0000000147bbccb4;
              }
              UNLOCK();
            } while (!bVar9);
            goto code_r0x00014060a55b;
          }
        }
        else {
          if ((cVar8 == '\x02') && (*(char *)((longlong)puVar3 + 0x1d) == '\0')) {
            FUN_140b6c9d0(lVar7);
          }
          *(undefined1 *)(puVar3 + 7) = 0;
        }
      }
code_r0x00014060a568:
      LOCK();
      uVar6 = uRam0000000147bbcc9c + 1;
      UNLOCK();
      bVar9 = (int)uRam0000000147bbcc9c < iRam0000000147bbcca4;
      uVar5 = uRam0000000147bbcc9c;
      uRam0000000147bbcc9c = uVar6;
    } while (bVar9);
  }
  *puVar1 = 0;
  return;
}

