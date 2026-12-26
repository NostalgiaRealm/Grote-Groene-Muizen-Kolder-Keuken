
/* ==== FUN_004920b0 @ 004920b0 ==== 
 * signature: undefined __stdcall FUN_004920b0(byte * param_1, uint param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: 004920b0-004923e0
 */

void FUN_004920b0(byte *param_1,uint param_2,int *param_3,undefined4 *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  HWND hWnd;
  ushort *lParam;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  short local_1c;
  short local_1a;
  uint local_18;
  int local_14;
  short *local_10;
  uint *local_c;
  uint *local_8;
  int *local_4;
  
  if ((param_3 != (int *)0x0) && (iVar3 = *param_3, iVar3 != 0)) {
    hWnd = *(HWND *)(iVar3 + 0x42);
    if (hWnd == (HWND)0x0) {
      if ((*(int **)(iVar3 + 0x3e) != (int *)0x0) && (**(int **)(iVar3 + 0x3e) != 0)) {
        FUN_00417310(param_3,1);
        FUN_00417100(param_3,1,(undefined1 *)0x0);
        FUN_00424280(param_3,&local_c,(int *)&local_8);
        if (param_5 != 0) {
          FUN_00419eb0(param_3,0,FUN_0048c3c0);
        }
        sVar1 = *(short *)(*param_3 + 0x3c);
        if ((sVar1 < 0) || (32000 < sVar1)) {
          FUN_0041ee20(*(undefined4 **)(*param_3 + 0x3e),32000);
          *(undefined2 *)(*param_3 + 0x3c) = 32000;
        }
        iVar3 = *param_3;
        if ((*(short *)(iVar3 + 0x20) < 0) || (*(short *)(iVar3 + 0x3c) < *(short *)(iVar3 + 0x20)))
        {
          *(undefined2 *)(iVar3 + 0x20) = *(undefined2 *)(iVar3 + 0x3c);
        }
        iVar3 = *param_3;
        if ((*(short *)(iVar3 + 0x22) < 0) || (*(short *)(iVar3 + 0x3c) < *(short *)(iVar3 + 0x22)))
        {
          *(undefined2 *)(iVar3 + 0x22) = *(undefined2 *)(iVar3 + 0x3c);
        }
        iVar3 = *param_3;
        sVar1 = *(short *)(iVar3 + 0x20);
        uVar5 = (uint)sVar1;
        local_18 = (uint)*(short *)(iVar3 + 0x22);
        iVar4 = (int)*(short *)(iVar3 + 0x3c);
        local_14 = (uVar5 - local_18) + param_2;
        if (32000 < local_14 + iVar4) {
          local_14 = 32000 - iVar4;
          param_2 = (local_14 - uVar5) + local_18;
        }
        if (0 < local_14) {
          FUN_0041ee20(*(undefined4 **)(iVar3 + 0x3e),iVar4 + local_14);
        }
        iVar3 = **(int **)(*param_3 + 0x3e);
        FUN_00414aa0((undefined4 *)(local_18 + iVar3),(undefined4 *)(param_2 + uVar5 + iVar3),
                     (int)*(short *)(*param_3 + 0x3c) - local_18);
        FUN_00414aa0((undefined4 *)param_1,(undefined4 *)(iVar3 + uVar5),param_2);
        *(short *)(*param_3 + 0x3c) = *(short *)(*param_3 + 0x3c) + (short)local_14;
        if (local_14 < 0) {
          FUN_0041ee20(*(undefined4 **)(*param_3 + 0x3e),(int)*(short *)(*param_3 + 0x3c));
        }
        local_4 = (int *)FUN_00415cc0(param_3);
        if (local_4 != (int *)0x0) {
          sVar6 = 1;
          local_10 = (short *)0x0;
          if (param_4 != (undefined4 *)0x0) {
            sVar6 = 0;
            local_10 = (short *)*param_4 + 1;
            sVar2 = *(short *)*param_4;
            if (0 < sVar2) {
              do {
                if ((int)param_2 <= *(int *)(local_10 + sVar6 * 10)) break;
                sVar6 = sVar6 + 1;
              } while (sVar6 < sVar2);
            }
          }
          if (uVar5 != local_18) {
            FUN_00424b20(param_3,local_4,uVar5,local_18,local_18 - uVar5);
          }
          if (0 < (int)param_2) {
            FUN_00424900(param_3,local_4,uVar5,sVar6,param_2,1,(undefined4 *)local_10);
          }
        }
        FUN_004931b0(local_c,sVar1,(short)local_18,(short)local_14);
        if (param_5 == 0) {
          FUN_00422d60(param_3,(int *)local_c,(int *)local_8,uVar5,local_18);
        }
        else {
          FUN_00419600(param_3,local_c,local_8,uVar5,local_18,0,1);
        }
        FUN_00423a80(&local_c,&local_8);
        *(undefined2 *)(*param_3 + 0x38) = 0;
        *(undefined4 *)(*param_3 + 0x34) = 0;
        *(short *)(*param_3 + 0x22) = *(short *)(*param_3 + 0x20) + (short)param_2;
        if (param_5 != 0) {
          FUN_00419eb0(param_3,1,FUN_0048c3c0);
        }
        FUN_00417100(param_3,0,(undefined1 *)0x0);
        FUN_00417310(param_3,0);
      }
    }
    else {
      lParam = FUN_0040e030(((int)param_2 >> 1) + param_2 + 1);
      if (lParam != (ushort *)0x0) {
        iVar3 = FUN_00414b90(param_1,(byte *)lParam,(short)param_2);
        *(undefined1 *)((int)lParam + (int)(short)iVar3) = 0;
        FUN_0048d5b0(hWnd,&local_1c,&local_1a);
        SendMessageA(hWnd,0xc2,0,(LPARAM)lParam);
        local_1a = local_1c + (short)iVar3;
        SendMessageA(hWnd,0xb1,(int)local_1c,(int)local_1a);
        FUN_0040dd20((uint)lParam);
        FUN_00491670(param_3,1);
        return;
      }
    }
  }
  return;
}


