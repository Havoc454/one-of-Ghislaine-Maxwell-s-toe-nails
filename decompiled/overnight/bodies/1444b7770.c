/* 1444b7770 | Ghidra decompilation */

void thunk_FUN_1444b7780(longlong *param_1,ulonglong param_2,longlong param_3)

{
  undefined8 *puVar1;
  char cVar2;
  ushort uVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uStack_58;
  longlong lStack_50;
  uint uStack_44;
  char cStack_40;
  
  if ((short)param_1[1] != 0) {
    uVar8 = 0;
    uStack_58 = param_2;
    uVar3 = FUN_144ed9290(0);
    bVar6 = false;
    uVar7 = (ulonglong)((uint)param_2 & 0x7fff | (uint)uVar3 << 0xf) | param_2 & 0xffffffffffff0000;
    do {
      while( true ) {
        puVar1 = *(undefined8 **)(*param_1 + uVar8 * 8);
        if (((char)param_1[4] == '\x01') && (cVar2 = FUN_1444b5820(uVar7), cVar2 != '\0')) {
          plVar4 = (longlong *)
                   FUN_14448ae30(uVar7,*(undefined4 *)(*(longlong *)(param_1[3] + 0x8890) + 8));
          param_3 = *plVar4;
        }
        if (param_3 != 0) break;
        param_3 = 0;
code_r0x0001444b7830:
        lVar5 = FUN_14448ae30(uVar7,*(undefined4 *)(puVar1 + 1));
        cVar2 = (*(code *)**(undefined8 **)param_1[2])
                          ((undefined8 *)param_1[2],(ulonglong)*(ushort *)(puVar1 + 2) + lVar5,
                           *puVar1,*(undefined2 *)((longlong)puVar1 + 0x12),
                           *(undefined4 *)((longlong)puVar1 + 0xc));
        if (cVar2 == '\0') {
          return;
        }
        uVar8 = uVar8 + 1;
        bVar6 = true;
        if (*(ushort *)(param_1 + 1) <= uVar8) goto code_r0x0001444b787e;
      }
      cVar2 = FUN_1444b74d0(uVar7,*(undefined2 *)(puVar1 + 1),param_3);
      if (cVar2 != '\0') goto code_r0x0001444b7830;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(param_1 + 1));
    if (bVar6) {
code_r0x0001444b787e:
      FUN_141f903c0(param_1[5],&lStack_50,&uStack_58);
      if (cStack_40 == '\x01') {
        *(ulonglong *)
         ((ulonglong)(uStack_44 >> 4) * 0x90 + lStack_50 + 0x10 + (ulonglong)(uStack_44 & 0xf) * 8)
             = param_2;
      }
    }
  }
  return;
}

