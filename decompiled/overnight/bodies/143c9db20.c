/* 143c9db20 | Ghidra decompilation */

void FUN_143c9db20(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_b0 [128];
  
  lVar2 = *param_1;
  cVar6 = *(char *)((longlong)param_1 + 9);
  lVar5 = param_1[1];
  uVar10 = *(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0;
  uVar7 = *(undefined4 *)(uVar10 + 0x9c);
  lVar8 = FUN_1450f21c0(uVar7);
  if (cVar6 == '\0') {
    if (lVar8 == 0) goto code_r0x000143c9dc91;
    lVar3 = *(longlong *)(lVar8 + 0x28);
    cVar6 = FUN_144ead4e0(*(undefined8 *)(lVar8 + 8),lVar3);
    if ((cVar6 == '\0') &&
       ((lVar3 == 0 || (*(uint *)(lVar8 + 0x4ac) & 0xf) != 3 || (*(char *)(lVar3 + 0x156) == '\x01')
        ))) goto code_r0x000143c9dc91;
  }
  lVar8 = FUN_144da10f0(uVar7);
  lVar8 = JumpTo_144f3ea40_144eb7510(*(undefined8 *)(lVar8 + 0x650),0x65);
  if (lVar8 == 0) {
    lVar8 = FUN_144d9fa40(uVar7);
    lVar5 = (ulonglong)((uint)bRam0000000149e39d98 * 2) * 3;
    bVar1 = *(byte *)(lVar8 + 0x18 + lVar5);
    uVar9 = (ulonglong)bVar1;
    if ((((((bVar1 != 0x1e) ||
           (bVar1 = *(byte *)(lVar8 + 0x19 + lVar5), uVar9 = (ulonglong)bVar1, bVar1 != 0x1e)) ||
          (bVar1 = *(byte *)(lVar8 + 0x1a + lVar5), uVar9 = (ulonglong)bVar1, bVar1 != 0x1e)) ||
         ((bVar1 = *(byte *)(lVar8 + 0x1b + lVar5), uVar9 = (ulonglong)bVar1, bVar1 != 0x1e ||
          (bVar1 = *(byte *)(lVar8 + 0x1c + lVar5), uVar9 = (ulonglong)bVar1, bVar1 != 0x1e)))) ||
        (bVar1 = *(byte *)(lVar8 + 0x1d + lVar5), uVar9 = (ulonglong)bVar1, bVar1 != 0x1e)) &&
       (lVar5 = *(longlong *)(lVar8 + 0xa0 + uVar9 * 8), lVar5 != 0)) {
      FUN_145ab5610(*(undefined8 *)(lVar5 + 8));
    }
    auVar4 = vcmpps_avx(ZEXT816(0),*(undefined1 (*) [16])(lVar2 + 0x830),0);
    uVar7 = vmovmskps_avx(auVar4);
    if ((~(byte)uVar7 & 7) != 0) {
      FUN_145232c20(lVar2);
      return;
    }
  }
  else {
    FUN_1438c20e0(lVar8,uVar10,CONCAT71((int7)((ulonglong)param_2 >> 8),(char)lVar5) & 0xffffffff);
  }
code_r0x000143c9dc91:
  if ((*(longlong *)(uVar10 + 0x38) == 0) ||
     ((*(byte *)(*(longlong *)(uVar10 + 0x38) + 0x1a) & 0x20) != 0)) {
    return;
  }
  lVar2 = *(longlong *)((*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0) + 0x38);
  if ((lVar2 != 0) && ((*(char *)(lVar2 + 0x156) == '\x01' && ((*(byte *)(lVar2 + 0x1c) & 8) == 0)))
     ) {
    FUN_1414b2d80(lVar2,auStack_b0 + 0xaf,0);
  }
  return;
}

