/*
 * Copyright 2026 The ChampSim Contributors
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef PREFETCH_ENQUEUE_TARGET_H
#define PREFETCH_ENQUEUE_TARGET_H

#include "prefetch_candidate.h"

namespace champsim::prefetching
{

// 仲裁后处理流程使用的统一入队接口；具体队列通过适配器接入该接口。
class prefetch_enqueue_target
{
public:
  virtual ~prefetch_enqueue_target() = default;

  [[nodiscard]] virtual bool enqueue(const prefetch_candidate& candidate) = 0;
};

} // namespace champsim::prefetching

#endif