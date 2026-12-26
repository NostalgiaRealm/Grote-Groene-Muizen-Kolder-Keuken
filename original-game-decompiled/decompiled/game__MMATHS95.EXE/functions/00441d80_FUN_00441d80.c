
/* ==== FUN_00441d80 @ 00441d80 ==== 
 * signature: undefined __stdcall FUN_00441d80(undefined2 param_1, int param_2, byte * param_3, int param_4)
 * body: 00441d80-00441e4c
 */

void FUN_00441d80(undefined2 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte local_1;
  
  switch(param_1) {
  case 1:
    local_1 = 99;
    break;
  case 2:
    local_1 = 0x20;
    break;
  case 3:
    local_1 = DAT_0051094e;
    break;
  case 4:
    local_1 = 0xd;
  }
  if (local_1 == 99) {
    iVar3 = FUN_00441d40(param_3,(int)(param_3 + param_4));
  }
  else {
    iVar4 = 0;
    if (local_1 == 0x20) {
      if (0 < param_4) {
        do {
          if (0x20 < *param_3) break;
          param_3 = param_3 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_4);
      }
      iVar3 = 0;
      if (iVar4 < param_4) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 1;
    }
joined_r0x00441e0a:
    iVar2 = iVar3;
    if (iVar4 < param_4) {
      while( true ) {
        iVar3 = iVar2;
        pbVar5 = param_3 + 1;
        iVar4 = iVar4 + 1;
        if (local_1 != 0x20) break;
        bVar1 = *param_3;
        param_3 = pbVar5;
        if ((0x20 < bVar1) || (param_4 <= iVar4)) goto joined_r0x00441e0a;
        do {
          if (0x20 < *pbVar5) break;
          pbVar5 = pbVar5 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_4);
        iVar2 = iVar3 + 1;
        param_3 = pbVar5;
        if (param_4 <= iVar4) goto joined_r0x00441e0a;
      }
      bVar1 = *param_3;
      param_3 = pbVar5;
      if (bVar1 == local_1) {
        iVar3 = iVar3 + 1;
      }
      goto joined_r0x00441e0a;
    }
  }
  *(int *)(param_2 + 4) = iVar3;
  return;
}


