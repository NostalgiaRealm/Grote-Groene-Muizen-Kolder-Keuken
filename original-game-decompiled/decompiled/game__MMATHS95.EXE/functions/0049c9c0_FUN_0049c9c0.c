
/* ==== FUN_0049c9c0 @ 0049c9c0 ==== 
 * signature: uint __stdcall FUN_0049c9c0(uint param_1, uint param_2, ushort param_3)
 * body: 0049c9c0-0049cae2
 */

uint FUN_0049c9c0(uint param_1,uint param_2,ushort param_3)

{
  char cVar1;
  char cVar2;
  undefined4 local_4;
  
  if ((byte)param_1 < (byte)param_2) {
    cVar1 = *(char *)((((param_2 & 0xff) - (param_1 & 0xff)) * 0x10 - (uint)param_3) + 0xf +
                     DAT_0050f488) + (byte)param_1;
  }
  else {
    cVar1 = *(char *)(((param_1 & 0xff) - (param_2 & 0xff)) * 0x10 + (uint)param_3 + DAT_0050f488) +
            (byte)param_2;
  }
  if (param_1._1_1_ < param_2._1_1_) {
    cVar2 = *(char *)((((uint)param_2._1_1_ - (uint)param_1._1_1_) * 0x10 - (uint)param_3) + 0xf +
                     DAT_0050f488) + param_1._1_1_;
  }
  else {
    cVar2 = *(char *)(((uint)param_1._1_1_ - (uint)param_2._1_1_) * 0x10 + (uint)param_3 +
                     DAT_0050f488) + param_2._1_1_;
  }
  local_4._0_2_ = CONCAT11(cVar2,cVar1);
  if (param_2._2_1_ <= param_1._2_1_) {
    local_4._0_3_ =
         CONCAT12(*(char *)(((uint)param_1._2_1_ - (uint)param_2._2_1_) * 0x10 + (uint)param_3 +
                           DAT_0050f488) + param_2._2_1_,(undefined2)local_4);
    local_4 = (uint)(uint3)local_4;
    return local_4;
  }
  local_4._0_3_ =
       CONCAT12(*(char *)((((uint)param_2._2_1_ - (uint)param_1._2_1_) * 0x10 - (uint)param_3) + 0xf
                         + DAT_0050f488) + param_1._2_1_,(undefined2)local_4);
  local_4 = (uint)(uint3)local_4;
  return local_4;
}


