
/* ==== FUN_00486a30 @ 00486a30 ==== 
 * signature: undefined4 __stdcall FUN_00486a30(int * param_1, int * param_2, uint param_3, short * param_4)
 * body: 00486a30-00486aa9
 */

undefined4 FUN_00486a30(int *param_1,int *param_2,uint param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  HGLOBAL hMem;
  LPVOID pvVar4;
  
  sVar1 = param_4[2];
  sVar2 = *param_4;
  uVar3 = FUN_00402160(CONCAT22(sVar2 >> 0xf,param_4[3] - param_4[1]),param_3);
  hMem = FUN_00412910(2,((int)sVar1 - (int)sVar2) * (uVar3 & 0xffff) + 0x428);
  *param_1 = (int)hMem;
  if (hMem != (HGLOBAL)0x0) {
    pvVar4 = GlobalLock(hMem);
    *param_2 = (int)pvVar4;
  }
  FUN_004611c0((HBITMAP)0x0,0,(LPBITMAPINFO)*param_2);
  if ((*param_1 != 0) && (*param_2 != 0)) {
    return 1;
  }
  return 0;
}


