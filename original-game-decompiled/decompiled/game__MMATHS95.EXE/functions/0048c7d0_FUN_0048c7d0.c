
/* ==== FUN_0048c7d0 @ 0048c7d0 ==== 
 * signature: undefined __stdcall FUN_0048c7d0(int * param_1, DWORD param_2)
 * body: 0048c7d0-0048c848
 */

void FUN_0048c7d0(int *param_1,DWORD param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int DestWidth;
  void *local_8;
  BITMAPINFO *local_4;
  
  iVar5 = *param_1;
  sVar1 = *(short *)(iVar5 + 6);
  sVar2 = *(short *)(iVar5 + 8);
  sVar3 = *(short *)(iVar5 + 2);
  sVar4 = *(short *)(iVar5 + 4);
  if ((*(int *)(iVar5 + 0xe) != 0) || (*(int *)(iVar5 + 0x12) != 0)) {
    FUN_00421470(iVar5,(int *)&local_4,(int *)&local_8);
    iVar5 = (int)(short)(sVar1 - sVar3);
    DestWidth = (int)(short)(sVar2 - sVar4);
    StretchDIBits(DAT_005193e4,(int)*(short *)(*param_1 + 4),(int)*(short *)(*param_1 + 2),DestWidth
                  ,iVar5,0,0,DestWidth,iVar5,local_8,local_4,0,param_2);
  }
  return;
}


