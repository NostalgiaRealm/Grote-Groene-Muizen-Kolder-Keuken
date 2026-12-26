
/* ==== FUN_004020c0 @ 004020c0 ==== 
 * signature: undefined __stdcall FUN_004020c0(int param_1)
 * body: 004020c0-0040215c
 */

void FUN_004020c0(int param_1)

{
  uint uVar1;
  RGBQUAD *pRVar2;
  int local_8;
  undefined4 local_4;
  
  if (((*(short *)(param_1 + 0xe) == -0x4000) &&
      (((DAT_00518d10 == 0 || (*(int *)(param_1 + 0x34) != DAT_00518d10)) &&
       ((*(byte *)(param_1 + 0x32) & 0x20) != 0)))) &&
     (*(int *)**(undefined4 **)(param_1 + 0x2a) != *(int *)(param_1 + 0x50))) {
    FUN_00401dc0(param_1,&local_8,&local_4);
    pRVar2 = (RGBQUAD *)(local_8 + 0x28);
    FUN_00439220((uint *)pRVar2,param_1,*(short *)(local_8 + 0xe));
    if ((*(byte *)(param_1 + 0x33) & 4) != 0) {
      uVar1 = FUN_004392d0(*(short *)(local_8 + 0xe));
      if ((short)uVar1 != 0) {
        FUN_00438f50(1,param_1,*(HGDIOBJ *)(param_1 + 0x3c),uVar1 & 0xffff,pRVar2);
      }
    }
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)**(undefined4 **)(param_1 + 0x2a);
  }
  return;
}


