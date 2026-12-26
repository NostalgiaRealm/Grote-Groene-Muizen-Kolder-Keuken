
/* ==== FUN_00448e40 @ 00448e40 ==== 
 * signature: undefined __stdcall FUN_00448e40(short param_1, int * param_2, short * param_3)
 * body: 00448e40-00448f9a
 */

void FUN_00448e40(short param_1,int *param_2,short *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  local_14 = FUN_004406d0(param_1,-1,(int)param_2,(undefined4 *)0x0,param_3,&local_4);
  if (local_14 != (uint *)0x0) {
    local_c = 0;
    if (local_4 == 2) {
      iVar1 = FUN_00410d10(local_14);
    }
    else {
      iVar1 = FUN_00402540((int)local_14);
    }
    local_10 = iVar1 - (uint)(param_3[1] < 0);
    local_8 = local_10;
    if (param_2 != (int *)0x0) {
      FUN_004182d0(param_2,(int *)&local_c,(int *)&local_10,(byte *)*local_14,(int *)&local_8);
    }
    sVar3 = 0;
    do {
      uVar2 = FUN_00448d70((int)sVar3,param_2 + sVar3 * 3,(int *)&local_c,(int *)&local_10,local_8,
                           *local_14);
      if ((char)uVar2 != '\0') break;
      sVar3 = sVar3 + 1;
    } while (sVar3 < 4);
    if ((param_3[1] < 1) ||
       (uVar2 = FUN_00443af0((undefined4 *)param_3,local_c,local_10,(uint *)0x0),
       (char)uVar2 == '\0')) {
      FID_conflict__memcpy
                ((void *)(local_c + *local_14),(void *)(local_10 + *local_14),iVar1 - local_10);
      if (local_4 == 2) {
        FUN_00412590(local_14,(local_c - local_10) + iVar1);
      }
      else {
        FUN_00440f80((int *)&local_14,(local_c - local_10) + iVar1);
      }
      if (0 < param_3[1]) {
        FUN_004439f0((undefined4 *)param_3,local_14,(short)local_c,'\x01');
      }
    }
  }
  return;
}


