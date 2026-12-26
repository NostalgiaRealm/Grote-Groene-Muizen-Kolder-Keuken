
/* ==== FUN_00434890 @ 00434890 ==== 
 * signature: undefined __stdcall FUN_00434890(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00434890-00434937
 */

void FUN_00434890(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  HGDIOBJ pvVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    if (*(short *)*param_1 == 0x14) {
      pvVar1 = *(HGDIOBJ *)((short *)*param_1 + 9);
      if (pvVar1 != (HGDIOBJ)0x0) {
        DeleteObject(pvVar1);
        *(undefined4 *)(*param_1 + 0x12) = 0;
      }
      if (*(uint **)(*param_1 + 0xe) != (uint *)0x0) {
        FUN_0040b0f0(*(uint **)(*param_1 + 0xe));
        *(undefined4 *)(*param_1 + 0xe) = 0;
      }
    }
    else {
      FUN_0041ee20(param_1,0x16);
      *(undefined2 *)*param_1 = 0x14;
      pvVar1 = *(HGDIOBJ *)(*param_1 + 10);
      if (((pvVar1 != (HGDIOBJ)0x0) && (DAT_0051942c != pvVar1)) && (DAT_00519430 != pvVar1)) {
        DeleteObject(pvVar1);
      }
      *(HGDIOBJ *)(*param_1 + 10) = DAT_00519430;
    }
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 2) = param_2;
    *(undefined4 *)(iVar2 + 6) = param_3;
    *(undefined4 *)(*param_1 + 0xe) = param_4;
    *(undefined4 *)(*param_1 + 0x12) = param_5;
  }
  return;
}


