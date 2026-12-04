/* 143dfd810 | Ghidra decompilation */

ulonglong FUN_143dfd810(longlong *param_1)

{
  byte bVar1;
  undefined1 (*pauVar2) [16];
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  byte bVar7;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  pauVar2 = *(undefined1 (**) [16])*param_1;
  lVar3 = ((longlong *)*param_1)[1];
  if (lVar3 == 0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(lVar3 + 0x28);
    if ((*(byte *)(lVar3 + 0x14) & 4) != 0) {
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  *pauVar2 = ZEXT816(0);
  if (puVar5 != (undefined8 *)0x0) {
    lVar3 = Import_strlen_145f407f0();
    if (lVar3 != 0) {
      bVar7 = 1;
      lVar4 = 0;
      do {
        bVar1 = *(byte *)((longlong)puVar5 + lVar4);
        if ((((bVar1 != 0x2d) && (bVar1 != 0x7b)) && (bVar1 != 0x7d)) &&
           (((9 < (byte)(bVar1 - 0x30) && (5 < bVar1 - 0x61)) && (5 < bVar1 - 0x41)))) {
          bVar7 = 0;
        }
        lVar4 = lVar4 + 1;
      } while (lVar3 != lVar4);
      uVar6 = 0;
      if ((0x55U >> ((byte)lVar3 & 0x1f) & lVar3 - 0x20U < 7 & bVar7) != 0) {
        uStack_6c = 0;
        uStack_5c = 0;
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_4c = 0;
        uStack_50 = 0;
        uStack_54 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        uStack_64 = 0;
        uStack_68 = 0;
        FUN_1412da520(puVar5,*(undefined8 *)
                              (&UNK_146187ad0 + *(longlong *)(&UNK_146188b78 + lVar3 * 8) * 8),
                      &uStack_44,&uStack_48,&uStack_6c,&uStack_5c,&uStack_60,&uStack_64,&uStack_68,
                      &uStack_4c,&uStack_50,&uStack_54,&uStack_58);
        uVar6 = CONCAT71((int7)((ulonglong)puVar5 >> 8),1);
        *(undefined4 *)*pauVar2 = uStack_44;
        *(undefined2 *)(*pauVar2 + 4) = (undefined2)uStack_48;
        *(undefined2 *)(*pauVar2 + 6) = (undefined2)uStack_6c;
        (*pauVar2)[8] = (undefined1)uStack_5c;
        (*pauVar2)[9] = (undefined1)uStack_60;
        (*pauVar2)[10] = (undefined1)uStack_64;
        (*pauVar2)[0xb] = (undefined1)uStack_68;
        (*pauVar2)[0xc] = (undefined1)uStack_4c;
        (*pauVar2)[0xd] = (undefined1)uStack_50;
        (*pauVar2)[0xe] = (undefined1)uStack_54;
        (*pauVar2)[0xf] = (undefined1)uStack_58;
      }
      goto code_r0x00014114d2d3;
    }
  }
  uVar6 = 0;
code_r0x00014114d2d3:
  return uVar6 & 0xffffffff;
}

