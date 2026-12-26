
/* ==== FUN_004c5310 @ 004c5310 ==== 
 * signature: undefined __stdcall FUN_004c5310(int * param_1, int * param_2, short * param_3, char param_4)
 * body: 004c5310-004c5441
 */

void FUN_004c5310(int *param_1,int *param_2,short *param_3,char param_4)

{
  undefined1 uVar1;
  uint *puVar2;
  short sVar3;
  undefined *local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined2 local_c4 [4];
  undefined4 local_bc [8];
  code *local_9c;
  code *local_90;
  undefined2 local_6c [52];
  undefined4 *local_4;
  
  local_cc = *(undefined4 *)(*param_1 + 2);
  local_c8 = *(undefined4 *)(*param_1 + 6);
  FUN_00401700(&local_d0);
  FUN_0044ba40(local_6c);
  FUN_00402e90(local_c4);
  FUN_00402650(local_c4);
  FUN_0048f5f0(local_bc);
  local_9c = FUN_004c52b0;
  if (param_4 != '\0') {
    local_90 = FUN_004cb9c0;
  }
  local_4 = local_bc;
  DAT_0050fc4c = 0;
  DAT_0050fc48 = 0;
  uVar1 = FUN_00411670(0);
  FUN_00453e60(param_1,(short *)&local_cc);
  FUN_00411670(uVar1);
  FUN_0044f8a0((undefined *)local_6c);
  FUN_00401750(local_d0);
  if ((DAT_0050fc48 == 0) && (DAT_0050fc4c == 0)) {
    DAT_0050fc4c = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
    if ((1 < DAT_0050fc4c) && (DAT_0050fc4c < 9)) {
      sVar3 = DAT_0050fc4c;
      puVar2 = (uint *)FUN_00416c10(DAT_0050fc4c);
      FUN_004c5260(puVar2,sVar3);
    }
  }
  *param_2 = DAT_0050fc48;
  *param_3 = DAT_0050fc4c;
  return;
}


