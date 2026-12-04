/* 144985090 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141258130(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x31) != '\x01') {
    return;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0x1ffff) {
    uVar6 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar6 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        (uVar6 = uVar6 & 0x7fe0000, uVar6 == (uVar1 & 0xfffe0000))) &&
       (lVar4 = *_DAT_14abb6918, lVar4 != 0)) {
      uVar2 = *(undefined4 *)
               (lVar4 + 0x9c + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]));
      lVar4 = FUN_1450e1520(uVar2,lVar4,uVar6,0);
      if (lVar4 != 0) {
        cVar3 = FUN_140543f80(*(undefined4 *)(lVar4 + 0x138));
        uVar5 = 9;
        if (cVar3 == '\0') {
          cVar3 = FUN_140543f80(*(undefined4 *)(lVar4 + 0x160));
          uVar5 = 10;
          if (cVar3 == '\0') goto code_r0x0001412581f0;
        }
        lVar4 = FUN_1451cada0(uVar2);
        if (lVar4 != 0) {
          FUN_142dc8260(lVar4,uVar5,1);
        }
      }
    }
  }
code_r0x0001412581f0:
  *(undefined1 *)(param_1 + 0x31) = 0;
  return;
}

