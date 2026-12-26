
/* ==== FUN_004ec1f0 @ 004ec1f0 ==== 
 * signature: undefined1 __stdcall FUN_004ec1f0(byte * param_1, undefined2 * param_2)
 * body: 004ec1f0-004ec3a3
 */

undefined1 FUN_004ec1f0(byte *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_EAX;
  uint *puVar3;
  short sVar4;
  undefined1 local_113;
  short local_112;
  undefined4 local_110;
  undefined4 local_10c;
  byte local_108;
  undefined1 auStack_107 [263];
  
  local_113 = 1;
  FUN_00438340(param_1,'\0');
  FUN_00451970(&local_108,0x108,3);
  iVar1 = FUN_00428f20(param_1,&local_108);
  if ((char)iVar1 == '\0') {
    FUN_00451970(&local_108,0x108,4);
    iVar1 = FUN_00428f20(param_1,&local_108);
    if ((char)iVar1 == '\0') {
      FUN_00451970(&local_108,0x108,5);
      iVar1 = FUN_00428f20(param_1,&local_108);
      if ((char)iVar1 == '\0') {
        FUN_00451970(&local_108,0x108,10);
        iVar1 = FUN_00428f20(param_1,&local_108);
        if ((char)iVar1 == '\0') {
          uVar2 = FUN_00417b00(param_1,4);
          local_110._2_2_ = (short)((uint)uVar2 >> 0x10);
          if (local_110._2_2_ == 0) {
            sVar4 = 1;
            local_110 = uVar2;
            uVar2 = FUN_00404300();
            do {
              puVar3 = FUN_0041b880(0x53595554,(short)uVar2 * 10 + sVar4);
              if (extraout_EAX == 0) break;
              FUN_0048f970(extraout_EAX,&local_112,&local_10c,&local_108);
              auStack_107[local_108] = 0;
              FUN_00438340(&local_108,'\0');
              iVar1 = FUN_00428f20((byte *)puVar3,&local_108);
              if ((char)iVar1 != '\0') {
                *param_2 = 0xffff;
                param_2[1] = -sVar4;
                return 1;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 10);
            local_113 = 0;
          }
          else {
            *param_2 = (short)uVar2;
            param_2[1] = local_110._2_2_;
          }
        }
        else {
          param_2[1] = 0xff9c;
          *param_2 = 0xffff;
        }
      }
      else {
        param_2[1] = 0xff9b;
        *param_2 = 0xffff;
      }
    }
    else {
      param_2[1] = 0;
      *param_2 = 0xffff;
    }
  }
  else {
    param_2[1] = 0;
    *param_2 = 0xffff;
  }
  return local_113;
}


