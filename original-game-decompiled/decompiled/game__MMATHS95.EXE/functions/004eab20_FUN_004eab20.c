
/* ==== FUN_004eab20 @ 004eab20 ==== 
 * signature: undefined __stdcall FUN_004eab20(undefined4 * param_1, ushort param_2, short * param_3, uint param_4, uint param_5)
 * body: 004eab20-004eabac
 */

void FUN_004eab20(undefined4 *param_1,ushort param_2,short *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int *piVar2;
  
  bVar1 = FUN_0041ebe0(*param_1);
  if (bVar1) {
    piVar2 = (int *)FUN_00443a80(param_1);
    if (piVar2 != (int *)0x0) {
      if ((int)*(short *)(*piVar2 + 0x3c) < (int)param_5) {
        param_5 = (int)*(short *)(*piVar2 + 0x3c);
      }
      FUN_0041aac0(param_4,param_5,piVar2);
      if ((short)param_2 < 1) {
        FUN_00423130(piVar2);
      }
      else {
        FUN_00418cd0();
        FUN_0041a340(param_2,param_3,0,piVar2);
        FUN_00418cd0();
      }
      FUN_00443200(*param_1,'\x01');
      FUN_004421c0(*param_1,5);
      FUN_00438540(*param_1);
    }
  }
  return;
}


