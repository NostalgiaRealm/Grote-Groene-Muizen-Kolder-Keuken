
/* ==== FUN_004407a0 @ 004407a0 ==== 
 * signature: undefined __stdcall FUN_004407a0(ushort param_1, int * param_2, short * param_3, undefined4 param_4, uint * param_5)
 * body: 004407a0-00440a3c
 */

void FUN_004407a0(ushort param_1,int *param_2,short *param_3,undefined4 param_4,uint *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint *local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  size_t local_8;
  uint local_4;
  
  uVar6 = param_1 & 0xfff0;
  puVar2 = FUN_004406d0(param_1 & 0xf,uVar6,(int)param_2,&param_4,param_3,&local_c);
  if (puVar2 != (uint *)0x0) {
    local_18 = 0;
    local_1c = puVar2;
    if (local_c == 2) {
      local_10 = FUN_00410d10(puVar2);
    }
    else {
      local_10 = FUN_00402540((int)puVar2);
    }
    local_14 = local_10 - (uint)(param_3[1] < 0);
    local_4 = local_14;
    if (param_2 != (int *)0x0) {
      FUN_004182d0(param_2,(int *)&local_18,(int *)&local_14,(byte *)*local_1c,(int *)&local_4);
      FUN_00448cd0(param_2 + 9,(int *)&local_18,(int *)&local_14,&local_10,(int *)&local_1c,local_c,
                   0xd);
      FUN_00448cd0(param_2 + 6,(int *)&local_18,(int *)&local_14,&local_10,(int *)&local_1c,local_c,
                   DAT_0051094e);
      FUN_00448cd0(param_2,(int *)&local_18,(int *)&local_14,&local_10,(int *)&local_1c,local_c,0x20
                  );
    }
    FUN_0041ab20(&param_4);
    puVar1 = param_5;
    if (uVar6 == 0x20) {
      local_18 = local_14;
    }
    else if (uVar6 == 0x30) {
      local_14 = local_18;
    }
    if (0 < param_3[1]) {
      if (puVar2 != local_1c) {
        FUN_004439f0((undefined4 *)param_3,local_1c,(short)local_18,'\0');
      }
      uVar3 = FUN_00443af0((undefined4 *)param_3,local_18,local_14,puVar1);
      if ((char)uVar3 != '\0') {
        FUN_0040eb00(puVar1);
        return;
      }
    }
    iVar5 = local_14 - local_18;
    iVar4 = FUN_00410d10(puVar1);
    local_8 = iVar4 - 1;
    iVar5 = local_8 - iVar5;
    if (0 < iVar5) {
      if (local_c == 2) {
        puVar2 = FUN_00412590(local_1c,local_10 + iVar5);
      }
      else {
        puVar2 = FUN_00440f80((int *)&local_1c,local_10 + iVar5);
      }
      if (puVar2 == (uint *)0x0) {
        FUN_0040eb00(puVar1);
        return;
      }
      FID_conflict__memcpy
                ((void *)((int)(*local_1c + local_14) + iVar5),(void *)(*local_1c + local_14),
                 local_10 - local_14);
    }
    FID_conflict__memcpy((void *)(*local_1c + local_18),(void *)*puVar1,local_8);
    FUN_0040eb00(puVar1);
    if (iVar5 < 0) {
      FID_conflict__memcpy
                ((void *)(*local_1c + local_18 + local_8),(void *)(local_14 + *local_1c),
                 local_10 - local_14);
      if (local_c == 2) {
        FUN_00412590(local_1c,local_10 + iVar5);
      }
      else {
        FUN_00440f80((int *)&local_1c,local_10 + iVar5);
      }
    }
    if (0 < param_3[1]) {
      FUN_004439f0((undefined4 *)param_3,local_1c,(short)local_18,'\x01');
    }
  }
  return;
}


