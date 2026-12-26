
/* ==== FUN_00459f40 @ 00459f40 ==== 
 * signature: undefined __stdcall FUN_00459f40(ushort param_1, int * param_2)
 * body: 00459f40-00459fa6
 */

void FUN_00459f40(ushort param_1,int *param_2)

{
  int *piVar1;
  ushort *puVar2;
  undefined4 unaff_ESI;
  ushort local_a [5];
  
  if (DAT_00510890 != (uint *)0x0) {
    puVar2 = FUN_0040ff10(DAT_00510890,param_1,'\0',local_a);
    if (puVar2 != (ushort *)0x0) {
      piVar1 = *(int **)(puVar2 + 2);
      if (piVar1 == param_2) {
        puVar2[0] = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        if (*(int *)puVar2 == -6) {
          FUN_004da3f0(CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1),piVar1);
          return;
        }
        if (*(int *)puVar2 == 6) {
          FUN_0042aff0(piVar1);
        }
      }
    }
  }
  return;
}


