
/* ==== FUN_00508990 @ 00508990 ==== 
 * signature: undefined2 __stdcall FUN_00508990(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00508990-00508b2e
 */

undefined2 FUN_00508990(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined3 extraout_var;
  int iVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined2 local_a;
  
  bVar3 = false;
  local_a = 0;
  bVar2 = false;
  FUN_00508000((int)param_1);
  if (param_3 == (undefined4 *)0x0) {
    local_a = 1;
  }
  else {
    do {
      sVar7 = (short)param_1[0x333];
      sVar6 = sVar7;
      if (sVar7 < 0x24) {
        do {
          if (*(int *)((int)param_1 + sVar6 * 0x38 + 0xcce) == 0) {
            bVar3 = true;
            *(short *)(param_1 + 0x333) = sVar7 + 1;
            break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < 0x24);
        sVar7 = sVar6;
        if (0x23 < sVar7) goto LAB_005089ff;
      }
      else {
LAB_005089ff:
        if ((short)param_1[0x333] == 0) {
          if (bVar2) {
            local_a = 1;
            goto LAB_00508b11;
          }
          sVar7 = 0;
          do {
            iVar5 = (int)sVar7;
            sVar7 = sVar7 + 1;
            FUN_00508b30(param_1,(int *)((int)param_1 + iVar5 * 0x38 + 0xcce));
          } while (sVar7 < 0x24);
          bVar2 = true;
        }
        else {
          *(undefined2 *)(param_1 + 0x333) = 0;
        }
      }
    } while (!bVar3);
    puVar1 = (undefined4 *)((int)param_1 + sVar7 * 0x38 + 0xcce);
    FUN_0050a8c0((undefined1 *)puVar1,0x38);
    *puVar1 = 1;
    puVar8 = (undefined4 *)((int)puVar1 + 0x16);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *param_2;
      param_2 = param_2 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)param_2;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)((int)puVar1 + 0x1e);
    *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)(puVar1 + 8);
    puVar1[2] = *(undefined4 *)((int)puVar1 + 0x22);
    *(undefined2 *)((int)puVar1 + 0x12) = *(undefined2 *)((int)puVar1 + 0x26);
    puVar1[3] = ((int)(*(ushort *)((int)puVar1 + 0x26) + 7) >> 3) * (uint)*(ushort *)(puVar1 + 8) *
                *(int *)((int)puVar1 + 0x22);
    *(short *)(puVar1 + 4) =
         (short)((int)(*(ushort *)((int)puVar1 + 0x26) + 7) >> 3) * *(short *)(puVar1 + 8);
    uVar4 = FUN_00508960(*(int *)((int)puVar1 + 0x22));
    puVar1[0xd] = CONCAT31(extraout_var,uVar4);
    *param_3 = puVar1;
  }
LAB_00508b11:
  FUN_00508020(param_1);
  return local_a;
}


