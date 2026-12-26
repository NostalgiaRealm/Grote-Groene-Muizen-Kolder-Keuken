
/* ==== FUN_004e4ef0 @ 004e4ef0 ==== 
 * signature: undefined __stdcall FUN_004e4ef0(void)
 * body: 004e4ef0-004e4f4b
 */

void FUN_004e4ef0(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *local_10c;
  byte local_108 [264];
  
  iVar3 = 0;
  local_10c = (undefined4 *)0x0;
  uVar2 = FUN_004de990(1,1,(int *)&local_10c);
  if ((char)uVar2 != '\0') {
    if (local_10c == (undefined4 *)0x0) {
      pbVar4 = (byte *)0x0;
    }
    else {
      FUN_00414420(local_10c,local_108);
      pbVar4 = local_108;
    }
    sVar1 = FUN_004c0ab0(pbVar4,(int *)0x0,'\x01');
    iVar3 = (int)sVar1;
  }
  FUN_00411c20(4,iVar3);
  return;
}


