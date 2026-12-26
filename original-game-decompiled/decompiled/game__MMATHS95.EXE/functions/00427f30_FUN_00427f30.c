
/* ==== FUN_00427f30 @ 00427f30 ==== 
 * signature: undefined __stdcall FUN_00427f30(short param_1, int param_2)
 * body: 00427f30-004281f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427f30(short param_1,int param_2)

{
  HGDIOBJ ho;
  uint *puVar1;
  short local_24;
  short local_22;
  undefined4 *local_20;
  short *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [4];
  
  puVar1 = DAT_00518c88;
  local_18 = DAT_0050edd0;
  local_14 = _DAT_0050edd4;
  if (DAT_00518c6c != (HGDIOBJ)0x0) {
    SelectObject(DAT_005193e4,DAT_00518c6c);
    DAT_00518c6c = (HGDIOBJ)0x0;
  }
  if (param_2 == 0) {
    FUN_00434890((int *)DAT_00518c88,DAT_0050edd0,_DAT_0050edd4,DAT_00518c70,DAT_00518c7c);
  }
  else {
    puVar1 = (uint *)0x0;
    if ((param_1 == 8) || (param_1 == 0xc)) {
      param_1 = param_1 + -8;
    }
  }
  if (DAT_00518c80 != (HGDIOBJ)0x0) {
    SelectObject(DAT_005193e4,DAT_00518c80);
    DAT_00518c80 = (HGDIOBJ)0x0;
  }
  DeleteDC(DAT_005193e4);
  DAT_005193e4 = (HDC)DAT_00518c74;
  DAT_00518c74 = 0;
  DAT_00518c5c = 0;
  FUN_00416d00();
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    if (DAT_00513850 == 0) {
      local_22 = local_18._2_2_;
      local_10[0]._0_2_ = (short)local_18;
      FUN_0048e4c0(&local_22,(short *)local_10);
      FUN_004260a0((int *)DAT_00518c88,local_22 - local_18._2_2_,
                   (short)local_10[0] - (short)local_18);
      FUN_00402190((short *)&local_18,local_22 - local_18._2_2_,(short)local_10[0] - (short)local_18
                  );
    }
    else {
      FUN_004018d0((short *)&local_18,local_10);
      FUN_0048dfd0(local_10);
      FUN_00414360(local_10,(undefined2 *)&local_18);
      if (DAT_00518c88 != (uint *)0x0) {
        local_24 = local_18._2_2_;
        local_22 = (short)local_18;
        FUN_0048e4c0(&local_24,&local_22);
        FUN_004260a0((int *)DAT_00518c88,local_24 - local_18._2_2_,local_22 - (short)local_18);
      }
    }
  }
  FUN_004285c0(&local_20,(int *)&local_1c,DAT_0050eda8);
  FUN_00428370(local_20,local_1c,(uint *)(DAT_00512fec + 2),&local_18,param_1,puVar1);
  if ((DAT_00518c88 != (uint *)0x0) && (*(short *)*DAT_00518c88 == 0x14)) {
    ho = *(HGDIOBJ *)((short *)*DAT_00518c88 + 9);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
      *(undefined4 *)(*DAT_00518c88 + 0x12) = 0;
    }
    if (*(uint **)(*DAT_00518c88 + 0xe) != (uint *)0x0) {
      FUN_0040b0f0(*(uint **)(*DAT_00518c88 + 0xe));
      *(undefined4 *)(*DAT_00518c88 + 0xe) = 0;
    }
  }
  if (param_2 != 0) {
    if (DAT_00518c70 != (uint *)0x0) {
      FUN_0040b0f0(DAT_00518c70);
      DAT_00518c70 = (uint *)0x0;
    }
    if (DAT_00518c7c != (HGDIOBJ)0x0) {
      DeleteObject(DAT_00518c7c);
      DAT_00518c7c = (HGDIOBJ)0x0;
    }
  }
  DAT_00518c58 = 0;
  DAT_005193a4 = 1;
  return;
}


