
/* ==== FUN_004aa3f0 @ 004aa3f0 ==== 
 * signature: short __stdcall FUN_004aa3f0(short * param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6)
 * body: 004aa3f0-004aa623
 */

short FUN_004aa3f0(short *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  short sVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  sVar1 = FUN_004a9fe0(param_1,(char *)&local_14,(char *)&local_4,(char *)param_6);
  if (sVar1 != 0) goto LAB_004aa5df;
  if ((local_14 == 0x464f524d) && (*param_6 == 0x41494646)) {
    local_c = 0xc;
    local_8 = local_4 + 8;
    do {
      if ((((*param_2 != 0) && (*param_3 != 0)) && (*param_5 != 0)) && (*param_4 != 0)) break;
      sVar1 = FUN_004aa060(param_1,(char *)&local_14,(char *)&local_10);
      if (sVar1 != 0) goto LAB_004aa5df;
      sVar1 = -0xd0;
      local_c = local_c + (local_10 + 1U & 0xfffffffe) + 8;
      if (local_8 < local_c) goto LAB_004aa5da;
      if (local_14 == 0x434f4d4d) {
        if (*param_2 != 0) goto LAB_004aa5da;
        sVar1 = FUN_004aa0c0(param_1,param_2,0x434f4d4d,local_10);
joined_r0x004aa56e:
        if (sVar1 != 0) goto LAB_004aa5da;
      }
      else {
        if (local_14 == 0x53534e44) {
          if (*param_3 == 0) {
            sVar1 = FUN_004aa0c0(param_1,param_3,0x53534e44,local_10);
            goto joined_r0x004aa56e;
          }
          goto LAB_004aa5da;
        }
        if (local_14 == 0x4d41524b) {
          if (*param_5 == 0) {
            sVar1 = FUN_004aa0c0(param_1,param_5,0x4d41524b,local_10);
            goto joined_r0x004aa56e;
          }
          goto LAB_004aa5da;
        }
        if (local_14 == 0x494e5354) {
          if (*param_4 == 0) {
            sVar1 = FUN_004aa0c0(param_1,param_4,0x494e5354,local_10);
            goto joined_r0x004aa56e;
          }
          goto LAB_004aa5da;
        }
        sVar1 = FUN_004aa0c0(param_1,(int *)0x0,local_14,local_10);
        if (sVar1 != 0) goto LAB_004aa5df;
      }
    } while (local_c != local_8);
    if ((*param_2 == 0) || (*param_3 == 0)) goto LAB_004aa5d6;
  }
  else {
LAB_004aa5d6:
    sVar1 = -0xd0;
  }
LAB_004aa5da:
  if (sVar1 == 0) {
    return 0;
  }
LAB_004aa5df:
  if ((uint *)*param_2 != (uint *)0x0) {
    FUN_00414330((uint *)*param_2);
  }
  if ((uint *)*param_3 != (uint *)0x0) {
    FUN_00414330((uint *)*param_3);
  }
  if ((uint *)*param_4 != (uint *)0x0) {
    FUN_00414330((uint *)*param_4);
  }
  if ((uint *)*param_5 != (uint *)0x0) {
    FUN_00414330((uint *)*param_5);
  }
  return sVar1;
}


