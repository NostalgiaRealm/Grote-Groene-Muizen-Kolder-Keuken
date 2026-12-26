
/* ==== FUN_00426b40 @ 00426b40 ==== 
 * signature: undefined __stdcall FUN_00426b40(int param_1, int param_2, int param_3, DWORD param_4, DWORD param_5, int param_6, int param_7, DWORD param_8)
 * body: 00426b40-00426c5f
 */

void FUN_00426b40(int param_1,int param_2,int param_3,DWORD param_4,DWORD param_5,int param_6,
                 int param_7,DWORD param_8)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x84);
  if (*(HDC *)((int)puVar1 + 0x16) != (HDC)0x0) {
    BitBlt(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5,*(HDC *)((int)puVar1 + 0x16),
           param_6,param_7 - *(short *)(puVar1 + 5),param_8);
    return;
  }
  if ((HDC)puVar1[2] != (HDC)0x0) {
    BitBlt(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5,(HDC)puVar1[2],param_6,
           param_7 - *(short *)(puVar1 + 5),param_8);
    return;
  }
  if ((DAT_00512d30 != 0) && (param_8 == 0xcc0020)) {
    SetDIBitsToDevice(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,
                      (*(short *)(param_1 + 10) - param_7) - param_5,0,(int)*(short *)(param_1 + 10)
                      ,(void *)*puVar1,(BITMAPINFO *)&DAT_00512d40,1);
    return;
  }
  StretchDIBits(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,
                (*(short *)(param_1 + 10) - param_7) - param_5,param_4,param_5,(void *)*puVar1,
                (BITMAPINFO *)&DAT_00512d40,1,param_8);
  return;
}


