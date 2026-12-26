
/* ==== FUN_00473e50 @ 00473e50 ==== 
 * signature: undefined4 __stdcall FUN_00473e50(HWND param_1, short param_2, int * param_3)
 * body: 00473e50-00473f6d
 */

undefined4 FUN_00473e50(HWND param_1,short param_2,int *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  ushort uVar3;
  undefined3 extraout_var;
  short *psVar4;
  uint *puVar5;
  short *psVar6;
  short sVar7;
  undefined4 local_1c;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8 [4];
  
  local_1c = 0;
  bVar2 = FUN_00441f80(param_1,&local_14,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if ((*(byte *)(**(int **)(local_14 + 0x82) + 0x15) & 0x80) != 0) {
    sVar7 = 1;
    puVar1 = *(undefined4 **)(local_14 + 0x9c);
    psVar4 = (short *)*puVar1;
    psVar6 = psVar4 + 1;
    if (0 < *psVar4 + 1) {
      do {
        if (param_2 == sVar7) {
          if (param_3 == (int *)0x0) {
            psVar4 = psVar6 + 2;
          }
          else {
            psVar4 = (short *)(*param_3 + 2);
          }
          local_10 = *(undefined4 *)psVar4;
          local_c = *(undefined4 *)(psVar4 + 2);
        }
        if ((param_2 < sVar7) &&
           (uVar3 = FUN_00401be0(psVar6 + 2,(short *)&local_10,local_8), (char)uVar3 != '\0')) {
          local_1c = 1;
          if (param_3 == (int *)0x0) {
            return 1;
          }
          puVar5 = (uint *)FUN_0040f800();
          FUN_0040e1c0((int *)puVar5,local_8);
          FUN_00454c50(param_3,(int *)puVar5,param_3);
          FUN_004100a0(puVar5);
        }
        sVar7 = sVar7 + 1;
        psVar6 = (short *)((int)psVar6 + (short)(*(byte *)((int)psVar6 + 0xd) + 1 & 0xfffe) + 0xe);
      } while ((int)sVar7 <= *(short *)*puVar1 + 1);
    }
    return local_1c;
  }
  return 0;
}


