
/* ==== FUN_00491a10 @ 00491a10 ==== 
 * signature: undefined __stdcall FUN_00491a10(int * param_1, int param_2)
 * body: 00491a10-00491b75
 */

void FUN_00491a10(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  short local_c;
  undefined1 local_a;
  undefined2 local_8;
  
  if (((param_1 != (int *)0x0) && (iVar3 = *param_1, iVar3 != 0)) && (*(int *)(iVar3 + 0x42) == 0))
  {
    if (param_2 == 0) {
      if ((*(byte *)(iVar3 + 0x24) & 1) == 0) {
        return;
      }
    }
    else {
      piVar4 = (int *)FUN_00415cc0(param_1);
      iVar3 = *param_1;
      if ((*(byte *)(iVar3 + 0x24) & 1) != 0) {
        return;
      }
      if (((*(byte *)(iVar3 + 0x46) & 1) == 0) && (piVar4 != (int *)0x0)) {
        if (*(short *)(*piVar4 + 2) == 1) {
          uVar1 = *(undefined2 *)(iVar3 + 0x20);
          uVar2 = *(undefined2 *)(iVar3 + 0x22);
          local_c = *(short *)(DAT_00512fec + 0x44);
          local_a = *(undefined1 *)(DAT_00512fec + 0x46);
          local_8 = *(undefined2 *)(DAT_00512fec + 0x4a);
          *(undefined2 *)(iVar3 + 0x20) = 0;
          *(undefined2 *)(*param_1 + 0x22) = *(undefined2 *)(*param_1 + 0x3c);
          FUN_0041a340(7,&local_c,1,param_1);
          *(undefined2 *)(*param_1 + 0x20) = uVar1;
          *(undefined2 *)(*param_1 + 0x22) = uVar2;
          FUN_0041a340(7,&local_c,1,param_1);
          *(byte *)(*param_1 + 0x46) = *(byte *)(*param_1 + 0x46) | 1;
        }
        else {
          FUN_004936f0(param_1);
        }
      }
      iVar3 = *param_1;
      if ((0 < *(short *)(iVar3 + 0x3c)) && (*(short *)(iVar3 + 0x20) != *(short *)(iVar3 + 0x22)))
      {
        FUN_004936f0(param_1);
      }
      *(byte *)(*param_1 + 0x24) = *(byte *)(*param_1 + 0x24) | 1;
    }
    FUN_00417310(param_1,1);
    FUN_00417100(param_1,1,(undefined1 *)0x0);
    if (param_2 == 0) {
      FUN_00419eb0(param_1,(uint)((*(byte *)(*param_1 + 0x24) & 4) != 0),FUN_0048c3c0);
      *(byte *)(*param_1 + 0x24) = *(byte *)(*param_1 + 0x24) & 0xfe;
    }
    else {
      FUN_00419eb0(param_1,1,FUN_0048c3c0);
      SetFocus(*(HWND *)(DAT_005193e0 + 6));
    }
    FUN_00417100(param_1,0,(undefined1 *)0x0);
    FUN_00417310(param_1,0);
  }
  return;
}


