
/* ==== FUN_004854d0 @ 004854d0 ==== 
 * signature: undefined __stdcall FUN_004854d0(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004854d0-00485545
 */

void FUN_004854d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = param_3;
  if (*(int *)(DAT_00512fec + 0x5c) != 0) {
    if (((short)param_2 == 0) || (param_3 == (int *)0x0)) {
      FUN_0048a950(0xa0,2);
      FUN_0048aad0(2,&param_1);
      FUN_0048a9e0();
    }
    else {
      FUN_0048a950(0xa1,(short)param_2 + 4);
      FUN_0048aad0(2,&param_1);
      FUN_0048aad0(2,&param_2);
      switch((undefined2)param_1) {
      case 0x96:
        FUN_00421870((undefined1 *)(*piVar1 + 2));
        if (6 < (short)param_2) {
          FUN_00421910((undefined1 *)(*piVar1 + 6));
        }
        if (10 < (short)param_2) {
          FUN_00421870((undefined1 *)(*piVar1 + 10));
        }
        FUN_0048aa70((ushort)param_2,(undefined4 *)*piVar1);
        FUN_00421870((undefined1 *)(*piVar1 + 2));
        if (6 < (short)param_2) {
          FUN_00421910((undefined1 *)(*piVar1 + 6));
        }
        if (10 < (short)param_2) {
          FUN_00421870((undefined1 *)(*piVar1 + 10));
          FUN_0048a9e0();
          goto LAB_004856cb;
        }
        break;
      case 0x9a:
      case 0xca:
        if ((short)param_2 == 8) {
          FUN_00421c00((undefined1 *)*piVar1,8);
        }
        FUN_0048aa70((ushort)param_2,(undefined4 *)*piVar1);
        if ((short)param_2 == 8) {
          FUN_00421c00((undefined1 *)*piVar1,8);
          FUN_0048a9e0();
          goto LAB_004856cb;
        }
        break;
      case 0xb6:
        if ((short)param_2 == 4) {
          FUN_0042f250((undefined1 *)*piVar1,4);
        }
        FUN_0048aa70((ushort)param_2,(undefined4 *)*piVar1);
        if ((short)param_2 == 4) {
          FUN_0042f250((undefined1 *)*piVar1,4);
          FUN_0048a9e0();
          goto LAB_004856cb;
        }
        break;
      case 200:
        if (3 < (short)param_2) {
          FUN_0042f250((undefined1 *)*piVar1,4);
        }
        if (7 < (short)param_2) {
          FUN_00421910((undefined1 *)(*piVar1 + 4));
        }
        FUN_0048aa70((ushort)param_2,(undefined4 *)*piVar1);
        if (3 < (short)param_2) {
          FUN_0042f250((undefined1 *)*piVar1,4);
        }
        if (7 < (short)param_2) {
          FUN_00421910((undefined1 *)(*piVar1 + 4));
        }
      default:
        FUN_0048aa70((ushort)param_2,(undefined4 *)*piVar1);
      }
      FUN_0048a9e0();
    }
  }
LAB_004856cb:
  if (DAT_00518878 == DAT_005193e4) {
    FUN_00485000((short)param_1,(ushort)param_2,piVar1);
  }
  return;
}


