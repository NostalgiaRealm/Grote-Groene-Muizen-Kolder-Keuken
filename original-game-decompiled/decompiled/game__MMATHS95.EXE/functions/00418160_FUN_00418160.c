
/* ==== FUN_00418160 @ 00418160 ==== 
 * signature: undefined __stdcall FUN_00418160(int param_1, int * param_2, int * param_3, int * param_4, int param_5, int * param_6)
 * body: 00418160-004182cf
 */

void FUN_00418160(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int *param_6)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char local_d;
  int local_c;
  byte local_4;
  
  iVar3 = *param_2;
  if (iVar3 < 1) {
    return;
  }
  iVar6 = *param_3;
  iVar1 = *param_4;
  if (param_1 == 1) {
    local_4 = 0;
    bVar2 = 0x20;
    local_d = '\x01';
  }
  else if (param_1 == 2) {
    local_d = '\0';
    local_4 = DAT_0051094e;
    bVar2 = DAT_0051094e;
  }
  else if (param_1 == 3) {
    local_d = '\0';
    local_4 = 0xd;
    bVar2 = local_4;
  }
  else {
    local_4 = (byte)iVar3;
    bVar2 = local_4;
  }
  pbVar4 = (byte *)(param_5 + iVar6);
  if (local_d != '\0') {
    for (; (iVar6 < iVar1 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
      iVar6 = iVar6 + 1;
    }
  }
  local_c = 1;
  param_2[2] = 1;
  do {
    if (iVar3 <= local_c) {
      if (param_2[1] < 1) {
        param_2[1] = iVar3;
      }
      iVar3 = iVar6;
joined_r0x00418276:
      do {
        for (; (iVar3 < iVar1 && ((*pbVar4 < local_4 || (bVar2 < *pbVar4)))); pbVar4 = pbVar4 + 1) {
          iVar3 = iVar3 + 1;
        }
        do {
          local_c = local_c + 1;
          if ((param_2[1] < local_c) || (iVar1 <= iVar3)) {
            *param_3 = iVar6;
            *param_6 = *param_4;
            *param_4 = iVar3;
            return;
          }
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + 1;
          if (local_d == '\0') goto joined_r0x00418276;
        } while (iVar1 <= iVar3);
        do {
          if (0x20 < *pbVar4) break;
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      } while( true );
    }
    do {
      pbVar5 = pbVar4;
      pbVar4 = pbVar5;
      if (iVar1 <= iVar6) goto LAB_00418220;
      pbVar4 = pbVar5 + 1;
      iVar6 = iVar6 + 1;
    } while ((*pbVar5 < local_4) || (bVar2 < *pbVar5));
    param_2[2] = local_c + 1;
    if (local_d != '\0') {
      for (; (iVar6 < iVar1 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
        iVar6 = iVar6 + 1;
      }
    }
LAB_00418220:
    local_c = local_c + 1;
  } while( true );
}


