
/* ==== FUN_004285c0 @ 004285c0 ==== 
 * signature: undefined __stdcall FUN_004285c0(undefined4 * param_1, int * param_2, undefined1 param_3)
 * body: 004285c0-0042863e
 */

void FUN_004285c0(undefined4 *param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    switch(param_3) {
    case 0:
    case 1:
      uVar2 = *(undefined4 *)(DAT_00512fec + 0x3a);
      break;
    case 2:
      uVar2 = *(undefined4 *)(DAT_00512fec + 0x20);
      break;
    case 4:
      uVar2 = *(undefined4 *)(DAT_00512fec + 0x3e);
    }
  }
  else {
    switch(param_3) {
    case 0:
    case 1:
      iVar1 = DAT_00512fec + 0x3a;
      break;
    case 2:
      iVar1 = DAT_00512fec + 0x20;
      break;
    case 4:
      iVar1 = DAT_00512fec + 0x28;
    }
  }
  *param_1 = uVar2;
  *param_2 = iVar1;
  return;
}


