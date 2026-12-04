/* 145d129a0 | Ghidra decompilation */

void FUN_145d129a0(void)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint *puVar7;
  ulonglong uVar8;
  
  lVar2 = lRam000000014abcd240;
  puVar1 = (uint *)(lRam000000014abcd240 + 0x58);
  do {
    uVar3 = *puVar1;
    if (uVar3 != 0) {
      uVar4 = (uRam0000000146cd91b8 >> 0x10 ^ uRam0000000146cd91b8) * -0x7a143595;
      uVar4 = (uVar4 >> 0xd ^ uVar4) * -0x3d4d51cb;
      lVar5 = *(longlong *)(lVar2 + 0x60);
      uVar8 = (ulonglong)((uVar4 >> 0x10 ^ uVar4) & uVar3 - 1);
      lVar6 = uVar8 * 0x10;
      uVar4 = *(uint *)(lVar5 + lVar6);
      while( true ) {
        if (uVar4 == uRam0000000146cd91b8) goto code_r0x00014110b98b;
        puVar7 = (uint *)(lVar6 + lVar5);
        if (uVar4 == 0) break;
        uVar8 = (ulonglong)((uint)((ulonglong)((longlong)puVar7 + (0x10 - lVar5)) >> 4) & uVar3 - 1)
        ;
        lVar6 = uVar8 * 0x10;
        uVar4 = *(uint *)(lVar5 + lVar6);
      }
      if (*(uint *)(lVar2 + 0x5c) != (uVar3 * 0x4b) / 100) goto code_r0x00014110b946;
    }
    FUN_140c888d0(puVar1,uVar3 * 2);
  } while( true );
code_r0x00014110b98b:
  uVar4 = (uint)uVar8;
  if (uVar3 == uVar4) goto code_r0x00014110b995;
  if (*(int *)(lVar5 + uVar8 * 0x10) != 0) {
    uVar3 = uVar4;
    goto code_r0x00014110b995;
  }
  uVar8 = (ulonglong)(uVar4 + 1);
  goto code_r0x00014110b98b;
code_r0x00014110b946:
  *puVar7 = uRam0000000146cd91b8;
  *(int *)(lVar2 + 0x5c) = *(int *)(lVar2 + 0x5c) + 1;
  lVar5 = *(longlong *)(lVar2 + 0x60);
  uVar4 = *(uint *)(lVar2 + 0x58);
  uVar3 = (uint)((ulonglong)((longlong)puVar7 - lVar5) >> 4);
  if (uVar4 != uVar3) {
    do {
      if (*(int *)(lVar5 + (ulonglong)uVar3 * 0x10) != 0) goto code_r0x00014110b995;
      uVar3 = uVar3 + 1;
    } while (uVar4 != uVar3);
    uVar3 = uVar4;
  }
code_r0x00014110b995:
  *(undefined8 *)(lVar5 + 8 + (ulonglong)uVar3 * 0x10) = 0x146cd91a0;
  return;
}

