
/* ==== FUN_0050a500 @ 0050a500 ==== 
 * signature: int __stdcall FUN_0050a500(int * param_1)
 * body: 0050a500-0050a59e
 */

int FUN_0050a500(int *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*param_1 != 0) {
    iVar2 = FUN_0050a2c0((int)param_1);
  }
  if (iVar2 == 0) {
    if (*(int *)((int)param_1 + 0x16) != 0) {
      uVar1 = 0;
      if (*(ushort *)(param_1 + 0xb) != 0) {
        do {
          if ((param_1[(uint)uVar1 * 0x1d + 0xc] != 1) && (param_1[(uint)uVar1 * 0x1d + 0xc] != 0))
          {
            iVar2 = 1;
            break;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ushort *)(param_1 + 0xb));
      }
    }
    if (iVar2 == 0) {
      if ((*(int *)((int)param_1 + 0x14f6) != 0) && (*(short *)((int)param_1 + 0x1506) != 0)) {
        param_1[0x544] = 0;
        PostMessageA(*(HWND *)((int)param_1 + 0x1502),0x69b,0,(LPARAM)param_1);
        return 0;
      }
      FUN_0050a830((int)param_1);
    }
  }
  return iVar2;
}


