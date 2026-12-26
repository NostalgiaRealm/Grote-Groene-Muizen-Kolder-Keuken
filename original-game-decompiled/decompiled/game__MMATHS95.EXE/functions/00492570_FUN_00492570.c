
/* ==== FUN_00492570 @ 00492570 ==== 
 * signature: undefined __stdcall FUN_00492570(byte * param_1, uint param_2, int * param_3)
 * body: 00492570-004926d4
 */

void FUN_00492570(byte *param_1,uint param_2,int *param_3)

{
  HWND hWnd;
  ushort *lParam;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 unaff_EBP;
  short unaff_DI;
  short sVar4;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    hWnd = *(HWND *)(*param_3 + 0x42);
    if (hWnd == (HWND)0x0) {
      piVar2 = (int *)FUN_00415cc0(param_3);
      if (piVar2 != (int *)0x0) {
        puVar3 = (uint *)FUN_00424410(param_3,piVar2,0,1,*(short *)(*param_3 + 0x20));
        FUN_00493800((undefined4 *)param_1,param_2,puVar3,param_3);
        FUN_0040b0f0(puVar3);
        return;
      }
      FUN_004923f0(1,(undefined4 *)param_1,param_2,param_3,&local_a,&local_8,&local_4);
      FUN_004923f0(0,(undefined4 *)param_1,param_2,param_3,&local_a,&local_8,&local_4);
    }
    else {
      lParam = FUN_0040e030(((int)param_2 >> 1) + param_2 + 1);
      if (lParam != (ushort *)0x0) {
        iVar1 = FUN_00414b90(param_1,(byte *)lParam,(short)param_2);
        *(undefined1 *)((int)(short)iVar1 + (int)lParam) = 0;
        FUN_0048d5b0(hWnd,&local_e,&local_c);
        if (local_c != local_e) {
          SendMessageA(hWnd,0xb1,(int)local_e,(int)local_e);
        }
        SendMessageA(hWnd,0xc2,0,(LPARAM)lParam);
        sVar4 = (short)((uint)unaff_EBP >> 0x10);
        if (unaff_DI != sVar4) {
          SendMessageA(hWnd,0xb1,(int)sVar4,(int)unaff_DI);
        }
        FUN_0040dd20((uint)lParam);
        FUN_00491670(param_3,1);
        return;
      }
    }
  }
  return;
}


