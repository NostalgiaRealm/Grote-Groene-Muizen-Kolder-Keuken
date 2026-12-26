
/* ==== FUN_00482970 @ 00482970 ==== 
 * signature: uint __stdcall FUN_00482970(undefined4 * param_1, short param_2, short param_3, undefined4 * param_4, uint param_5, short param_6, int param_7)
 * body: 00482970-00482c04
 */

uint FUN_00482970(undefined4 *param_1,short param_2,short param_3,undefined4 *param_4,uint param_5,
                 short param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte *pbVar4;
  short sVar5;
  undefined4 *puVar6;
  byte *local_10;
  short local_c;
  uint local_8;
  short local_4;
  
  local_10 = DAT_005141c4;
  if (299 < param_2) {
    FUN_0044f2c0((param_2 + 0x7e) / 0x7f + (int)param_2);
    local_10 = DAT_00518344;
  }
  if (param_6 == 1) {
    local_8 = (uint)(0xfa < param_2);
    if (0 < param_3) {
      local_4 = param_3;
      do {
        if (param_7 == 0) {
          (*DAT_00514160)(local_10,(int)param_2);
        }
        else {
          FUN_0044f550(4,local_8,(uint *)&local_10,param_2,&param_5);
        }
        uVar1 = *param_1;
        uVar2 = param_1[1];
        if (0 < param_2) {
          local_c = param_2;
          pbVar4 = local_10;
          do {
            sVar5 = 8;
            bVar3 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            do {
              *param_4 = uVar2;
              if ((bVar3 & 0x80) == 0) {
                *param_4 = uVar1;
              }
              param_4 = param_4 + 1;
              bVar3 = bVar3 * '\x02';
              sVar5 = sVar5 + -1;
            } while (sVar5 != 0);
            local_c = local_c + -1;
          } while (local_c != 0);
        }
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  else if (param_6 == 2) {
    local_8 = (uint)(0xfa < param_2);
    if (0 < param_3) {
      local_4 = param_3;
      do {
        if (param_7 == 0) {
          (*DAT_00514160)(local_10,(int)param_2);
        }
        else {
          FUN_0044f550(4,local_8,(uint *)&local_10,param_2,&param_5);
        }
        puVar6 = param_4;
        pbVar4 = local_10;
        sVar5 = param_2;
        if (0 < param_2) {
          do {
            bVar3 = *pbVar4;
            *puVar6 = param_1[bVar3 >> 6];
            param_4 = puVar6 + 4;
            puVar6[1] = param_1[(bVar3 & 0x30) >> 4];
            puVar6[2] = param_1[(bVar3 & 0xc) >> 2];
            sVar5 = sVar5 + -1;
            puVar6[3] = param_1[bVar3 & 3];
            puVar6 = param_4;
            pbVar4 = pbVar4 + 1;
          } while (sVar5 != 0);
        }
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  else if ((param_6 == 4) && (local_8 = (uint)(0xfa < param_2), 0 < param_3)) {
    local_4 = param_3;
    do {
      if (param_7 == 0) {
        (*DAT_00514160)(local_10,(int)param_2);
      }
      else {
        FUN_0044f550(4,local_8,(uint *)&local_10,param_2,&param_5);
      }
      puVar6 = param_4;
      pbVar4 = local_10;
      sVar5 = param_2;
      if (0 < param_2) {
        do {
          bVar3 = *pbVar4;
          param_4 = puVar6 + 2;
          *puVar6 = param_1[bVar3 >> 4];
          sVar5 = sVar5 + -1;
          puVar6[1] = param_1[bVar3 & 0xf];
          puVar6 = param_4;
          pbVar4 = pbVar4 + 1;
        } while (sVar5 != 0);
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return param_5;
}


