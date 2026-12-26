
/* ==== FUN_004203b0 @ 004203b0 ==== 
 * signature: undefined __stdcall FUN_004203b0(int * param_1, short param_2, char param_3, undefined * * param_4)
 * body: 004203b0-0042060c
 */

void FUN_004203b0(int *param_1,short param_2,char param_3,undefined **param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  int local_18;
  undefined8 local_14;
  
  uVar2 = FUN_004156f0(param_1,&local_18);
  if (((char)uVar2 != '\0') && (uVar1 = FUN_00420650((short)local_18), (char)uVar1 != '\0')) {
    uVar4 = (ushort)local_18;
    switch(param_2) {
    case 6:
      if (param_3 == '\0') {
        FUN_004ed5b0(uVar4,(undefined4 *)((int)&local_14 + 4));
        FUN_004e7d70(param_4,(short *)((int)&local_14 + 4));
        return;
      }
      uVar2 = FUN_004e7f00(param_4,(undefined2 *)((int)&local_14 + 4));
      if ((char)uVar2 != '\0') {
        FUN_004ed600((ushort)local_18,(short *)((int)&local_14 + 4));
        return;
      }
      break;
    case 0xf:
    case 0x10:
    case 0x14:
    case 0x15:
      uVar3 = FUN_004edda0(local_18);
      if ((char)uVar3 == '\0') {
        FUN_004ddfb0(0x34);
        return;
      }
      if (param_2 == 0xf) {
        FUN_004e7cc0(local_18,0xf,param_3,(int *)param_4);
        return;
      }
    default:
      if (param_3 == '\0') {
        FUN_004206c0(local_18,0,param_2,(double *)(param_4 + 1));
      }
      else {
        uVar2 = FUN_004156f0((int *)param_4,(int *)&local_14);
        if ((char)uVar2 != '\0') {
          FUN_004206c0(local_18,1,param_2,(double *)&local_14);
          return;
        }
      }
      break;
    case 0x21:
      if (param_3 == '\0') {
        FUN_004edc30(uVar4,(int *)((int)&local_14 + 4));
        FUN_004da260((undefined4 *)((int)&local_14 + 4),param_4);
        return;
      }
      uVar2 = FUN_004da230((int *)param_4,(int *)((int)&local_14 + 4));
      if ((char)uVar2 != '\0') {
        FUN_004edb60(local_18,(undefined4 *)((int)&local_14 + 4));
        return;
      }
      break;
    case 0x22:
      if (param_3 == '\0') {
        FUN_004edaa0(uVar4,(int *)((int)&local_14 + 4));
        FUN_004d9b30((undefined4 *)((int)&local_14 + 4),param_4);
        return;
      }
      uVar2 = FUN_004d9b00((int *)param_4,(int *)((int)&local_14 + 4));
      if ((char)uVar2 != '\0') {
        FUN_004ed860((ushort)local_18,(int *)((int)&local_14 + 4));
        return;
      }
      break;
    case 0x25:
      if (param_3 == '\0') {
        FUN_004206c0(local_18,0,4,(double *)(param_4 + 1));
        local_14._4_4_ = FUN_004ea360(param_4[1]);
        FUN_0043c200((undefined4 *)((int)&local_14 + 4),param_4);
        return;
      }
      uVar2 = FUN_004156f0((int *)param_4,(int *)&local_14);
      if ((char)uVar2 != '\0') {
        FUN_004206c0(local_18,1,4,(double *)&local_14);
        return;
      }
    }
  }
  return;
}


