
/* ==== FUN_1600_225e @ 1600:225e ==== 
 * signature: undefined __stdcall16far FUN_1600_225e(void)
 * body: 1600:225e-1600:2440;1600:2442-1600:2458
 */

void __stdcall16far FUN_1600_225e(int param_1,uint *param_2,uint *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined2 uVar14;
  undefined4 local_14;
  uint local_4;
  byte bVar5;
  
  bVar5 = (byte)((uint)param_1 >> 8);
  uVar4 = CONCAT11(bVar5 + 2,(char)param_1);
  iVar8 = (param_1 >> 0xf) + (uint)(0xfd < bVar5);
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  puVar9 = (uint *)param_3;
  if (((iVar8 + (uint)CARRY2(uVar4,*param_3)) * 0x1000 + puVar9[1] == puVar9[1]) &&
     ((iVar8 + (uint)CARRY2(uVar4,*param_2)) * 0x1000 + ((uint *)param_2)[1] == ((uint *)param_2)[1]
     )) {
    pcVar12 = (char *)*param_3;
    uVar4 = puVar9[1];
    local_14 = (char *)((ulong)((uint *)param_2)[1] << 0x10);
    pcVar11 = (char *)*param_2;
    if (0 < param_1) {
      local_14 = (char *)CONCAT22(((uint *)param_2)[1],(char *)*param_2);
      do {
        pcVar11 = pcVar12;
        if (((param_1 < 3) || (pcVar12[1] != *pcVar12)) || (pcVar12[2] != *pcVar12)) {
          do {
            pcVar13 = pcVar11;
            pcVar11 = pcVar13 + 1;
            param_1 = param_1 + -1;
            if (param_1 < 1) break;
          } while (((param_1 < 3) || (pcVar13[2] != *pcVar11)) || (pcVar13[3] != *pcVar11));
          pcVar1 = local_14;
          for (uVar10 = (int)pcVar11 - (int)pcVar12; 0 < (int)uVar10; uVar10 = uVar10 - local_4) {
            local_4 = uVar10;
            if (0x7f < (int)uVar10) {
              local_4 = 0x7f;
            }
            local_14._0_2_ = (char *)pcVar1;
            local_14._2_2_ = (uint)((ulong)pcVar1 >> 0x10);
            *pcVar1 = (char)local_4 + -1;
            pcVar11 = pcVar12;
            pcVar13 = (char *)local_14 + 1;
            for (uVar6 = local_4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              pcVar2 = pcVar13;
              pcVar13 = pcVar13 + 2;
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 2;
              *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
            }
            for (uVar6 = (uint)((local_4 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
              pcVar2 = pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar2 = *pcVar1;
            }
            local_14 = (char *)CONCAT22(local_14._2_2_,(char *)local_14 + 1 + local_4);
            pcVar12 = pcVar12 + local_4;
            pcVar1 = local_14;
          }
          pcVar11 = pcVar12;
          local_14 = pcVar1;
          if (2 < param_1) goto LAB_1600_23ac;
        }
        else {
LAB_1600_23ac:
          cVar3 = *pcVar11;
          param_1 = param_1 + -3;
          for (pcVar12 = pcVar11 + 3; (0 < param_1 && (*pcVar12 == cVar3)); pcVar12 = pcVar12 + 1) {
            param_1 = param_1 + -1;
          }
          iVar8 = (int)pcVar12 - (int)pcVar11;
          if (0 < iVar8) {
            pcVar11 = (char *)local_14;
            do {
              iVar7 = iVar8;
              if (0x7f < iVar8) {
                iVar7 = 0x7f;
              }
              pcVar13 = pcVar11 + 1;
              *pcVar11 = -((char)iVar7 + -1);
              pcVar11 = pcVar11 + 2;
              *pcVar13 = cVar3;
              iVar8 = iVar8 - iVar7;
            } while (0 < iVar8);
            local_14 = (char *)CONCAT22(local_14._2_2_,pcVar11);
          }
        }
      } while (0 < param_1);
      pcVar11 = (char *)local_14;
    }
    *param_3 = (uint)pcVar12;
    puVar9[1] = uVar4;
    *param_2 = (uint)pcVar11;
    ((uint *)param_2)[1] = local_14._2_2_;
  }
  else {
    FUN_1600_2050(param_1,(uint *)param_2,param_2._2_2_,puVar9,uVar14);
  }
  return;
}


