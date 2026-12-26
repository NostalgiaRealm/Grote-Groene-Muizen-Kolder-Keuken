
/* ==== FUN_004b0e20 @ 004b0e20 ==== 
 * signature: short __stdcall FUN_004b0e20(int param_1, int * param_2)
 * body: 004b0e20-004b0eee
 */

short FUN_004b0e20(int param_1,int *param_2)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  undefined1 local_f;
  undefined2 local_e;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  cVar2 = FUN_004c9420();
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_004253d0(200000);
  if (cVar2 == '\0') {
    return -0x6c;
  }
  FUN_0040b090((undefined4 *)0x0,&local_4,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  sVar3 = FUN_004acb60(&local_c,&local_e,param_2,0,&local_f);
  if (sVar3 == 0) {
    *(undefined2 *)(param_1 + 0x24) = local_e;
    psVar1 = (short *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x2a) = local_c;
    FUN_004c9960(local_c,psVar1);
    FUN_00402190(psVar1,-*(short *)(param_1 + 0x1a),-*psVar1);
    FUN_0040b090((undefined4 *)0x0,&local_8,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    *(int *)(param_1 + 0x26) = local_4 - local_8;
    if (local_4 - local_8 < 0) {
      *(undefined4 *)(param_1 + 0x26) = 0;
    }
    sVar3 = 0;
  }
  return sVar3;
}


