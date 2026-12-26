
/* ==== FUN_00488930 @ 00488930 ==== 
 * signature: short __stdcall FUN_00488930(short * param_1, short param_2, short param_3, int * param_4)
 * body: 00488930-00488e3d
 */

short FUN_00488930(short *param_1,short param_2,short param_3,int *param_4)

{
  double dVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  short extraout_CX;
  short extraout_CX_00;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int *piVar10;
  unkbyte10 extraout_ST0;
  unkbyte10 extraout_ST0_00;
  unkbyte10 extraout_ST0_01;
  undefined1 auVar11 [10];
  float10 fVar12;
  float10 fVar13;
  unkbyte10 Var14;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar15;
  longlong lVar16;
  double local_38;
  
  sVar5 = param_1[1];
  sVar2 = param_1[3];
  sVar4 = param_1[2] - *param_1;
  dVar1 = (double)(int)(short)(sVar2 - sVar5) * 0.5;
  if (param_3 < 0) {
    param_2 = param_2 + param_3;
    param_3 = -param_3;
  }
  sVar7 = param_2 + param_3;
  sVar9 = 0;
  sVar6 = param_2;
  while( true ) {
    sVar8 = sVar9 + 1;
    piVar10 = param_4 + 2;
    fsin((float10)(int)sVar6 * (float10)0.017453292519943295);
    lVar16 = __ftol();
    fcos(extraout_ST0);
    *param_4 = (int)lVar16;
    lVar16 = __ftol();
    param_4[1] = (int)lVar16;
    if (sVar7 == sVar6) break;
    sVar6 = sVar6 + 4;
    param_4 = piVar10;
    sVar9 = sVar8;
    if (sVar7 < sVar6) {
      sVar6 = sVar7;
    }
  }
  sVar5 = (short)(sVar2 - sVar5) / 2;
  if ((*(short *)(DAT_005193e0 + 0x3c) < sVar5) && (*(short *)(DAT_005193e0 + 0x3a) < sVar4 / 2)) {
    sVar5 = param_2 % 0x5a;
    if ((sVar5 == 0) && (sVar7 % 0x5a == 0)) {
      fsin((float10)(int)sVar7 * (float10)0.017453292519943295);
      lVar16 = __ftol();
      fcos(extraout_ST0_00);
      *piVar10 = (int)lVar16;
      sVar9 = sVar9 + 2;
      lVar16 = __ftol();
      param_4[3] = (int)lVar16;
      piVar10 = param_4 + 4;
      while (param_2 != sVar7) {
        sVar7 = sVar7 + -4;
        if (sVar7 < param_2) {
          sVar7 = param_2;
        }
        sVar9 = sVar9 + 1;
        fsin((float10)(int)sVar7 * (float10)0.017453292519943295);
        lVar16 = __ftol();
        fcos(extraout_ST0_01);
        *piVar10 = (int)lVar16;
        lVar16 = __ftol();
        piVar10[1] = (int)lVar16;
        piVar10 = piVar10 + 2;
      }
    }
    else {
      if (DAT_0051c2b0 == 0) {
        fVar15 = ((float10)dVar1 *
                 (float10)((double)(int)sVar4 * 0.5 - (double)(int)*(short *)(DAT_005193e0 + 0x3a)))
                 / ((float10)((double)(int)sVar4 * 0.5) *
                   (float10)(dVar1 - (double)(int)*(short *)(DAT_005193e0 + 0x3c)));
      }
      else {
        fVar15 = FUN_004fd827();
        sVar5 = extraout_CX;
      }
      if (sVar7 % 0x5a == 0) {
        auVar11 = (undefined1  [10])((float10)(int)sVar7 * (float10)0.017453292519943295);
      }
      else {
        fVar12 = (float10)(int)sVar7 * (float10)0.017453292519943295;
        fVar13 = (float10)fsin(fVar12);
        Var14 = fcos(fVar12);
        if (DAT_0051c2b0 == 0) {
          auVar11 = (undefined1  [10])fpatan(fVar13 * (float10)(double)fVar15,Var14);
        }
        else {
          auVar11 = FUN_004fe495();
          sVar5 = extraout_CX_00;
        }
      }
      local_38 = (double)(float10)auVar11;
      if (sVar5 == 0) {
        auVar11 = (undefined1  [10])((float10)(int)param_2 * (float10)0.017453292519943295);
      }
      else {
        fVar12 = (float10)(int)param_2 * (float10)0.017453292519943295;
        fVar13 = (float10)fsin(fVar12);
        Var14 = fcos(fVar12);
        if (DAT_0051c2b0 == 0) {
          auVar11 = (undefined1  [10])fpatan(fVar13 * (float10)(double)fVar15,Var14);
        }
        else {
          auVar11 = FUN_004fe495();
        }
      }
      dVar1 = (double)(float10)auVar11;
      for (; local_38 < 0.0; local_38 = local_38 + 6.283185307179586) {
      }
      for (; dVar1 < 0.0; dVar1 = dVar1 + 6.283185307179586) {
      }
      for (; local_38 < dVar1; local_38 = local_38 + 6.283185307179586) {
      }
      bVar3 = false;
      if (DAT_0051c2b0 == 0) {
        fVar15 = ((float10)local_38 - (float10)dVar1) / (float10)(int)sVar8;
      }
      else {
        __adj_fdiv_m32i();
        fVar15 = extraout_ST0_02;
      }
      fsin((float10)local_38);
      lVar16 = __ftol();
      fcos((float10)local_38);
      *piVar10 = (int)lVar16;
      sVar9 = sVar9 + 2;
      lVar16 = __ftol();
      param_4[3] = (int)lVar16;
      fVar15 = (float10)(double)fVar15;
      piVar10 = param_4 + 4;
      do {
        local_38 = (double)((float10)local_38 - fVar15);
        if ((short)(sVar8 * 2 + -2) < sVar9) {
          bVar3 = true;
          local_38 = dVar1;
        }
        fsin((float10)local_38);
        sVar9 = sVar9 + 1;
        lVar16 = __ftol();
        fcos((float10)local_38);
        *piVar10 = (int)lVar16;
        lVar16 = __ftol();
        piVar10[1] = (int)lVar16;
        piVar10 = piVar10 + 2;
        fVar15 = extraout_ST0_03;
      } while (!bVar3);
    }
  }
  else {
    *piVar10 = (int)param_1[1] + (int)sVar5;
    sVar9 = sVar9 + 2;
    param_4[3] = (int)(sVar4 / 2) + (int)*param_1;
  }
  return sVar9;
}


