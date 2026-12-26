
/* ==== _SmackBufferToBufferTrans@36 @ 10002ac0 ==== 
 * signature: undefined __stdcall _SmackBufferToBufferTrans@36(int * param_1, uint param_2, ushort param_3, int * param_4, uint param_5, ushort param_6, uint param_7, ushort param_8, char param_9)
 * body: 10002ac0-10002bea
 */

void _SmackBufferToBufferTrans_36
               (int *param_1,uint param_2,ushort param_3,int *param_4,uint param_5,ushort param_6,
               uint param_7,ushort param_8,char param_9)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = param_3;
                    /* 0x2ac0  19  _SmackBufferToBufferTrans@36 */
  _param_3 = (uint)param_3;
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_1 == 0) {
      if (*param_4 == 0) {
        iVar2 = param_4[6] - (param_7 & 0xffff);
      }
      else {
        param_6 = ((short)param_4[5] - param_6) - 1;
        iVar2 = -((param_7 & 0xffff) + param_4[6]);
      }
    }
    else {
      _param_3 = (uint)(ushort)(((short)param_1[5] - uVar1) - param_8);
      if (*param_4 == 0) {
        param_6 = (param_8 - 1) + param_6;
        iVar2 = -((param_7 & 0xffff) + param_4[6]);
      }
      else {
        param_6 = ((short)param_4[5] - param_6) - param_8;
        iVar2 = param_4[6] - (param_7 & 0xffff);
      }
    }
    FUN_1000a10f(param_1[0x112],param_4,param_1[0x112],param_1[6] - (param_7 & 0xffff),
                 param_4[0x112],iVar2,param_7 & 0xffff,(uint)param_8,
                 param_1[4] * _param_3 + (param_2 & 0xffff),
                 (uint)param_6 * param_4[6] + (param_5 & 0xffff),param_9);
  }
  return;
}


