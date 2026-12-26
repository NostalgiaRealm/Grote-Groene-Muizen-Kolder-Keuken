
/* ==== FUN_004b9200 @ 004b9200 ==== 
 * signature: int __stdcall FUN_004b9200(int * param_1, int * param_2, int * param_3, int * param_4, uint param_5, byte * param_6, HRGN param_7)
 * body: 004b9200-004b9439
 */

int FUN_004b9200(int *param_1,int *param_2,int *param_3,int *param_4,uint param_5,byte *param_6,
                HRGN param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int local_a4;
  tagRECT local_a0;
  undefined4 local_90;
  int *local_8c;
  undefined2 local_88;
  undefined4 local_86;
  undefined4 local_82;
  short local_7c [62];
  
  local_a4 = 0;
  if (((*param_1 == 2) && (*param_2 == 2)) &&
     ((((*(byte *)(param_2 + 5) & 4) != 0 || (param_5 != 0)) ||
      ((param_6 != (byte *)0x0 && (iVar1 = FUN_004b9180((char *)param_6), iVar1 == 0)))))) {
    if ((*(byte *)(param_1 + 5) & 8) == 0) {
      FUN_00486830((int *)&DAT_0051a068,(int *)param_1[2],param_1[3]);
      puVar2 = DAT_0051a068;
    }
    else {
      puVar2 = (undefined4 *)FUN_00476cc0(param_1[6]);
    }
    if ((param_7 != (HRGN)0x0) &&
       ((DAT_0051a070 != (uint *)0x0 ||
        (DAT_0051a070 = (uint *)FUN_0040f680(0,0,0,0), DAT_0051a070 != (uint *)0x0)))) {
      *(HRGN *)(*DAT_0051a070 + 10) = param_7;
      FUN_00401900((int *)DAT_0051a070,&local_a0);
    }
    if (((param_2[5] & 4U) == 0) || (puVar2 == (undefined4 *)0x0)) {
      if ((param_2[5] & 8U) == 0) {
        FUN_00486830((int *)&DAT_0051a06c,(int *)param_2[2],param_2[3]);
        piVar3 = DAT_0051a06c;
      }
      else {
        piVar3 = (int *)FUN_00476cc0(param_2[6]);
      }
      if ((puVar2 != (undefined4 *)0x0) && (piVar3 != (int *)0x0)) {
        local_88 = *(undefined2 *)(*piVar3 + 4);
        local_86 = *(undefined4 *)(*piVar3 + 6);
        local_82 = *(undefined4 *)(*piVar3 + 10);
        local_8c = piVar3;
        FUN_004c54b0(&local_90,&local_86,*(short *)(*piVar3 + 0x20),*(int **)(*piVar3 + 0x2a),
                     local_7c,'\0');
        puVar4 = (uint *)0x0;
        if (param_7 != (HRGN)0x0) {
          puVar4 = DAT_0051a070;
        }
        local_a4 = FUN_004b8c40(puVar2,piVar3,param_3,param_4,param_5,param_6,puVar4);
        FUN_004c5590(local_7c);
      }
    }
    else {
      FUN_004036d0(&DAT_00512ae6,&local_a0.left);
      puVar4 = (uint *)0x0;
      if (param_7 != (HRGN)0x0) {
        puVar4 = DAT_0051a070;
      }
      local_a4 = FUN_004b8c40(puVar2,*(undefined4 **)(DAT_00512aec + 2),param_3,param_4,param_5,
                              param_6,puVar4);
      FUN_00402560(&DAT_00512ae6,&local_a0.left);
    }
  }
  else {
    local_a4 = FUN_004bfba0(param_1,param_2,param_3,param_4,param_7);
  }
  return local_a4;
}


