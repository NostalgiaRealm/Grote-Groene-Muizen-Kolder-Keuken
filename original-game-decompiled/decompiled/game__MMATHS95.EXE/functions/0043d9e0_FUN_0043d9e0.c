
/* ==== FUN_0043d9e0 @ 0043d9e0 ==== 
 * signature: undefined4 __stdcall FUN_0043d9e0(int param_1, short * param_2)
 * body: 0043d9e0-0043da5f
 */

undefined4 FUN_0043d9e0(int param_1,short *param_2)

{
  LPVOID pvVar1;
  uint uVar2;
  
  if ((*(int **)(param_2 + 4) != (int *)0x0) && (**(int **)(param_2 + 4) == 0)) {
    uVar2 = FUN_00443ca0((int)param_2);
    if (uVar2 == 0) {
      return 0;
    }
    FUN_0041ee20(*(undefined4 **)(param_2 + 4),uVar2);
    pvVar1 = (LPVOID)**(uint **)(param_2 + 4);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_00442070(*(short *)(DAT_00519524 + 0x8a),pvVar1,uVar2);
      FUN_004433a0(1,param_1,*param_2,uVar2,(ushort *)**(undefined4 **)(param_2 + 4));
      return *(undefined4 *)(param_2 + 4);
    }
    FUN_0040b0f0(*(uint **)(param_2 + 4));
    param_2[4] = 0;
    param_2[5] = 0;
  }
  return *(undefined4 *)(param_2 + 4);
}


