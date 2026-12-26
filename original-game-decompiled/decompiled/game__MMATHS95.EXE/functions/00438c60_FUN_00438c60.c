
/* ==== FUN_00438c60 @ 00438c60 ==== 
 * signature: undefined __stdcall FUN_00438c60(int * param_1, short param_2, undefined4 * param_3)
 * body: 00438c60-00438d0e
 */

void FUN_00438c60(int *param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *local_140;
  undefined1 local_13c [316];
  
  iVar1 = param_2 * 4;
  local_140 = *(uint **)(*param_1 + iVar1);
  if (local_140 != (uint *)0x0) {
    uVar2 = FUN_0040ee90(local_140);
    if ((char)uVar2 == '\0') {
      *(uint *)(*local_140 + 0x26) = *(uint *)(*local_140 + 0x26) | 0x80;
    }
    *(undefined4 *)(*param_1 + iVar1) = 0;
  }
  if ((uint *)param_3[1] == (uint *)0x0) {
    local_140 = (uint *)0x0;
  }
  else {
    FUN_0041d400((int)local_13c,(uint *)param_3[1]);
    FUN_00436800((int)local_13c,-1,5,0,0,&local_140);
    if (local_140 != (uint *)0x0) {
      FUN_004355b0((int *)local_140);
      *param_3 = 0;
    }
  }
  *(uint **)(*param_1 + iVar1) = local_140;
  return;
}


