/* 1439af8b0 | Ghidra decompilation */

void FUN_1439af8b0(longlong *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong unaff_R15;
  
  lVar8 = *param_1;
  if (*(char *)(lVar8 + 0x10) != '\0') {
    *(undefined1 *)(lVar8 + 0x30) = 0;
    uVar10 = *(ulonglong *)(lVar8 + 8) & 0xfffffffffffffff0;
    cVar5 = FUN_145449c70(*(undefined4 *)(uVar10 + 0x9c));
    cVar1 = *(char *)(lVar8 + 0x12);
    FUN_143986320(lVar8);
    if ((cVar5 == '\0') && (*(char *)(lVar8 + 0x10) == '\x01')) {
      uVar2 = *(undefined4 *)(uVar10 + 0x9c);
      lVar7 = FUN_144da10f0(uVar2);
      if ((lVar7 != 0) && (*(char *)(lVar7 + 0xdb1) == '\0')) {
        if ((cRam0000000149099621 == '\x01') && (lVar7 = FUN_144e23bb0(uVar2), lVar7 != 0)) {
          cVar6 = FUN_140a11d80(*(undefined8 *)(lVar7 + 0x200));
          unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),9);
          if (cVar6 == '\0') goto code_r0x000140c976cf;
code_r0x000140c976f8:
          FUN_143986340(lVar8,unaff_R15 & 0xffffffff,uRam0000000149099608);
          FUN_140a1c070(lVar8,unaff_R15 & 0xffffffff);
          *(char *)(lVar8 + 0x11) = (char)unaff_R15;
          FUN_140a1c0c0(lVar8);
          bVar4 = true;
          goto code_r0x00014069bc40;
        }
code_r0x000140c976cf:
        if ((cRam0000000149099622 == '\x01') && (lVar7 = FUN_144dd7540(uVar2), lVar7 != 0)) {
          cVar6 = FUN_140a11d80(*(undefined8 *)(lVar7 + 0xb20));
          unaff_R15 = CONCAT71((int7)(unaff_R15 >> 8),10);
          if (cVar6 != '\0') goto code_r0x000140c976f8;
        }
      }
    }
    FUN_140a1c070(lVar8,0);
    *(undefined1 *)(lVar8 + 0x11) = 0;
    *(undefined1 *)(lVar8 + 0x2a) = 0;
    *(undefined2 *)(lVar8 + 0x2c) = 0;
    if (cVar5 == '\0') {
      lVar7 = FUN_144e371c0(*(undefined4 *)(uVar10 + 0x9c));
      if (lVar7 != 0) {
        FUN_143986350(lVar7);
        FUN_144ea5b10(lVar7,0);
        uVar3 = *(uint *)(lVar7 + 0x10);
        uVar9 = *(uint *)(lVar7 + 0x20) & 8 | uVar3 & 0xfffffff7;
        *(uint *)(lVar7 + 0x10) = uVar9;
        if (uVar3 != uVar9) {
          FUN_1409d2b10(lVar7);
        }
        cVar5 = FUN_144ecebe0(*(undefined4 *)(uVar10 + 0x9c));
        if (cVar5 != '\0') {
          *(byte *)(lVar7 + 0x14) = *(byte *)(lVar7 + 0x14) | 8;
        }
      }
      FUN_140a1c120(*(undefined8 *)(*(longlong *)(lRam000000014ab760a0 + 0x440) + 0x3a0),lVar8);
      FUN_14536af70(uRam0000000149099678,lVar8);
      FUN_14069bc40(lVar8,0);
      if ((cVar1 == '\0') || (lVar8 = FUN_144e371c0(*(undefined4 *)(uVar10 + 0x9c)), lVar8 == 0)) {
        return;
      }
      uVar9 = *(uint *)(lVar8 + 0x10);
      uVar3 = (*(uint *)(lVar8 + 0x20) & 0xffffff20) + 0xd7 + (uVar9 & 8);
      *(uint *)(lVar8 + 0x10) = uVar3;
      if (uVar9 != uVar3) {
        FUN_1409d2b10(lVar8);
      }
      *(undefined4 *)(lVar8 + 0x14) = 0x8f;
      *(undefined4 *)(lVar8 + 0x1c) = 0x8f;
      *(undefined8 *)(lVar8 + 0x54) = 0;
      *(undefined4 *)(lVar8 + 0x5c) = 0;
      *(byte *)(lVar8 + 99) = (*(byte *)(lVar8 + 99) & 0xbe) + 1;
      uRam0000000149fd6619 = 1;
      LOCK();
      iRam0000000147c328f8 = iRam0000000147c328f8 + 1;
      UNLOCK();
      return;
    }
  }
  FUN_14536af70(uRam0000000149099678);
  bVar4 = false;
code_r0x00014069bc40:
  if ((bVar4) &&
     (lVar7 = FUN_144fdf400(*(undefined4 *)((*(ulonglong *)(lVar8 + 8) & 0xfffffffffffffff0) + 0x9c)
                           ), lVar7 != 0)) {
    LOCK();
    *(ushort *)(lVar7 + 0x14) = *(ushort *)(lVar7 + 0x14) & 0xfffd;
    UNLOCK();
  }
  *(undefined4 *)(lVar8 + 0x20) = 0;
  *(undefined2 *)(lVar8 + 0x33) = 0;
  *(undefined4 *)(lVar8 + 0x18) = 0;
  return;
}

